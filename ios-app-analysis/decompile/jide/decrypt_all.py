# -*- coding: utf-8 -*-
"""全局模拟：从所有 Ghidra 伪代码提取字节解密赋值，还原 JiDe 混淆字符串表。"""
import re
import os
import lief

FAT = r'E:/talang/Downloads/JiDe.dylib'
bin0 = lief.parse(FAT)
SEGS = [
    (0x4000, bytes(bin0.get_section('__text').content)),
    (0x3c000, bytes(bin0.get_section('__const').content)),
    (0x40000, bytes(bin0.get_section('__data').content)),
]


def rd(addr, n):
    for base, buf in SEGS:
        if base <= addr < base + len(buf):
            return buf[addr - base:addr - base + n]
    return b'\x00' * n


PDIR = 'pseudo/all'
SYM = re.compile(r'(?:DAT_|bRam|cRam)(?:000000)?0*([0-9a-f]{4,})')
STMT = re.compile(r'((?:DAT_|bRam|cRam)(?:000000)?0*[0-9a-f]{4,})\s*=\s*(.*?);', re.S)
ESC = {'\\r': 13, '\\n': 10, '\\t': 9, '\\0': 0}


def charlit(m):
    g = m.group(1)
    if g.startswith('\\'):
        if g in ESC:
            return str(ESC[g])
        if g.startswith('\\x') and len(g) >= 4:
            return str(int(g[2:4], 16))
        if len(g) == 2:
            return str(ord(g[1]))
        return '0'
    if len(g) == 1:
        return str(ord(g))
    return '0'


# 所有函数按地址排序，顺序执行（模拟运行时逐块解密）
files = sorted([f for f in os.listdir(PDIR) if f.endswith('.c')],
               key=lambda x: int(x.split('.')[0], 16))

mem = {}


def getb(addr):
    if addr in mem:
        return mem[addr]
    return rd(addr, 1)[0]


def setb(addr, v):
    mem[addr] = v & 0xff


env = {'getb': getb, 'setb': setb}
total_ok = 0
total_fail = 0
per_func = {}

for fn in files:
    src = open(os.path.join(PDIR, fn), encoding='utf-8', errors='replace').read()
    lines = [l for l in src.splitlines() if not l.startswith('//')]
    code = '\n'.join(lines)
    ok = 0
    for lhs, rhs in STMT.findall(code):
        nums = re.findall(r'[0-9a-f]{4,}', lhs)
        if not nums:
            continue
        addr = int(nums[-1], 16)
        # 只处理落在数据段范围内的字节赋值
        if not (0x3c000 <= addr < 0x4ae18):
            continue
        expr = SYM.sub(lambda m: 'getb(0x%x)' % int(re.findall(r'[0-9a-f]{4,}', m.group(0))[-1], 16), rhs)
        expr = re.sub(r"'(\\x[0-9a-f]{2}|\\[a-z0-9]|[^'])'", charlit, expr)
        # 只接受纯算术/位运算表达式，跳过函数调用与控制流
        if re.search(r'[A-Za-z_]\w*\(', expr):
            continue
        try:
            val = eval(expr, {"__builtins__": {}}, env)
            setb(addr, int(val))
            ok += 1
        except Exception:
            total_fail += 1
    if ok:
        per_func[fn] = ok
        total_ok += ok

print('functions with byte writes:', len(per_func))
print('total byte assignments executed:', total_ok, 'failed:', total_fail)

# 扫描数据段，找出所有以 NUL 结尾的可打印 ASCII 串（长度>=4）
def strings_in(seg_base, seg_buf):
    out = []
    cur = bytearray()
    start = 0
    for i, c in enumerate(seg_buf):
        if c == 0:
            if len(cur) >= 4 and all(32 <= b < 127 for b in cur):
                out.append((seg_base + start, bytes(cur)))
            cur = bytearray()
        elif 32 <= c < 127:
            if not cur:
                start = i
            cur.append(c)
        else:
            if len(cur) >= 4 and all(32 <= b < 127 for b in cur):
                out.append((seg_base + start, bytes(cur)))
            cur = bytearray()
    return out

allstr = {}
for base, _ in SEGS:
    buf = bytearray(rd(base, 0x10000))
    # 用 mem 覆盖已解密字节
    for a, v in mem.items():
        if base <= a < base + len(buf):
            buf[a - base] = v
    for addr, s in strings_in(base, bytes(buf)):
        allstr[addr] = s

print('\n=== total decoded strings:', len(allstr), '===')
for addr in sorted(allstr):
    s = allstr[addr]
    print('0x%06x  %s' % (addr, s.decode('ascii', 'replace')))
