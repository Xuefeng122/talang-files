# -*- coding: utf-8 -*-
"""把 Ghidra 伪代码的字节赋值转成 Python 执行，解出 JiDe 混淆字符串。"""
import re
import lief

FAT = r'E:/talang/Downloads/JiDe.dylib'
bin0 = lief.parse(FAT)
TEXT = bytes(bin0.get_section('__text').content)
DATA = bytes(bin0.get_section('__data').content)
DATA_CONST = bytes(bin0.get_section('__const').content)


def rd(addr, n):
    """VM 地址 -> slice0 内字节"""
    if 0x4000 <= addr < 0x4000 + len(TEXT):
        return TEXT[addr - 0x4000:addr - 0x4000 + n]
    if 0x3c0a8 <= addr < 0x3c0a8 + len(DATA_CONST):
        return DATA_CONST[addr - 0x3c0a8:addr - 0x3c0a8 + n]
    if 0x40000 <= addr < 0x40000 + len(DATA):
        return DATA[addr - 0x40000:addr - 0x40000 + n]
    return b'\x00' * n


src = open('pseudo/0x2df74.c', encoding='utf-8').read()
lines = [l for l in src.splitlines() if not l.startswith('//')]
code = '\n'.join(lines)
stmts = re.findall(r'((?:DAT_00041[0-9a-f]+|[bc]Ram0000000000041[0-9a-f]+))\s*=\s*(.*?);', code, re.S)
print('statements parsed:', len(stmts))

mem = {}


def getb(addr):
    if addr in mem:
        return mem[addr]
    return rd(addr, 1)[0]


def setb(addr, v):
    mem[addr] = v & 0xff


sym_re = re.compile(r'(?:DAT_00041[0-9a-f]+|[bc]Ram0000000000041[0-9a-f]+)')


def sym(m):
    nums = re.findall(r'[0-9a-f]{4,}', m.group(0))
    return 'getb(0x%x)' % int(nums[-1], 16)


def lhs_sym(s):
    nums = re.findall(r'[0-9a-f]{4,}', s)
    return int(nums[-1], 16)


ESC = {'\\r': 13, '\\n': 10, '\\t': 9, '\\0': 0}


def charlit(m):
    g = m.group(1)
    if g.startswith('\\'):
        if g in ESC:
            return str(ESC[g])
        if g.startswith('\\x'):
            return str(int(g[2:], 16))
    return str(ord(g))


env = {'getb': getb, 'setb': setb}
ok = 0
for lhs, rhs in stmts:
    addr = lhs_sym(lhs)
    expr = sym_re.sub(sym, rhs)
    expr = re.sub(r"'(\\x[0-9a-f]{2}|\\[a-z0-9]|[^'])'", charlit, expr)
    try:
        val = eval(expr, {"__builtins__": {}}, env)
        setb(addr, int(val))
        ok += 1
    except Exception as e:
        print('FAIL', hex(addr), expr[:120], repr(e))
print('executed:', ok)


def dump(base, n=80):
    out = bytearray()
    for a in range(base, base + n):
        out.append(mem.get(a, rd(a, 1)[0]))
    return bytes(out)


for base in [0x41a40, 0x41a90, 0x419c0, 0x419e0, 0x41856, 0x41270]:
    b = dump(base, 64)
    print('\n--- 0x%x ---' % base)
    print('hex:', b.hex(' '))
    print('txt:', repr(b))
