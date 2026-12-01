# -*- coding: utf-8 -*-
"""全局解密：复用 decrypt_sim.py 验证过的方法，对所有伪代码函数执行字节赋值。"""
import re
import os
import lief

FAT = r'E:/talang/Downloads/JiDe.dylib'
b = lief.parse(FAT)
TEXT = bytes(b.get_section('__text').content)
CONST = bytes(b.get_section('__const').content)
DATA = bytes(b.get_section('__data').content)
SEGS = [(0x4000, TEXT), (0x3c0a8, CONST), (0x40000, DATA)]


def rd(addr, n):
    for base, buf in SEGS:
        if base <= addr < base + len(buf):
            return buf[addr - base:addr - base + n]
    return b'\x00' * n


PDIR = 'pseudo/all'
STMT = re.compile(r'((?:DAT_0004[0-9a-f]+|[bc]Ram000000000004[0-9a-f]+))\s*=\s*(.*?);', re.S)
HEX = re.compile(r'[0-9a-f]{4,}')
ESC = {'\\r': 13, '\\n': 10, '\\t': 9, '\\0': 0}


def charlit(m):
    g = m.group(1)
    if g.startswith('\\'):
        if g in ESC:
            return str(ESC[g])
        if g.startswith('\\x') and len(g) >= 4:
            return str(int(g[2:4], 16))
        return str(ord(g[1])) if len(g) == 2 else '0'
    return str(ord(g)) if len(g) == 1 else '0'


mem = {}


def getb(addr):
    return mem[addr] if addr in mem else rd(addr, 1)[0]


def setb(addr, v):
    mem[addr] = v & 0xff


env = {'getb': getb, 'setb': setb}

def STMT_SUB(rhs):
    e = re.sub(r'(?:DAT_0004[0-9a-f]+|[bc]Ram000000000004[0-9a-f]+)',
               lambda m: 'getb(0x%x)' % int(HEX.findall(m.group(0))[-1], 16), rhs)
    e = re.sub(r"'(\\x[0-9a-f]{2}|\\[a-z0-9]|[^'])'", charlit, e)
    return e


files = sorted([f for f in os.listdir(PDIR) if f.endswith('.c')],
               key=lambda x: int(x.split('.')[0], 16))
total = 0
per = {}
for fn in files:
    src = open(os.path.join(PDIR, fn), encoding='utf-8', errors='replace').read()
    code = '\n'.join(l for l in src.splitlines() if not l.startswith('//'))
    ok = 0
    for lhs, rhs in STMT.findall(code):
        nums = HEX.findall(lhs)
        if not nums:
            continue
        addr = int(nums[-1], 16)
        if not (0x3c000 <= addr < 0x4ae18):
            continue
        expr = STMT_SUB(rhs)
        try:
            setb(addr, int(eval(expr, {"__builtins__": {}}, env)))
            ok += 1
        except Exception:
            pass
    if ok:
        per[fn] = ok
        total += ok


print('functions with writes:', len(per), 'total assignments:', total)
print('top:', sorted(per.items(), key=lambda x: -x[1])[:15])

# 汇总所有解密后字符串
def collect(base, buf):
    out = []
    cur = bytearray()
    start = 0
    for i, c in enumerate(buf):
        if c == 0:
            if len(cur) >= 4 and all(32 <= x < 127 for x in cur):
                out.append((base + start, bytes(cur)))
            cur = bytearray()
        elif 32 <= c < 127:
            if not cur:
                start = i
            cur.append(c)
        else:
            if len(cur) >= 4 and all(32 <= x < 127 for x in cur):
                out.append((base + start, bytes(cur)))
            cur = bytearray()
    return out


allstr = {}
for base, _ in SEGS:
    buf = bytearray(rd(base, 0x10000))
    for a, v in mem.items():
        if base <= a < base + len(buf):
            buf[a - base] = v
    for addr, s in collect(base, bytes(buf)):
        allstr[addr] = s

# 过滤：只保留看起来像标识符/选择器/配置键的
def meaningful(s):
    t = s.decode('ascii', 'replace')
    if not re.match(r'^[A-Za-z_][A-Za-z0-9_:]*$', t):
        return False
    return True

print('\n=== meaningful decoded strings:', sum(1 for s in allstr.values() if meaningful(s)), '===')
for addr in sorted(allstr):
    s = allstr[addr]
    if meaningful(s):
        print('0x%06x  %s' % (addr, s.decode('ascii')))
