# -*- coding: utf-8 -*-
"""对每个 Ghidra 伪代码函数独立执行字节赋值，导出解密后的明文字符串。
全局混跑会互相覆盖；按函数隔离即可得到干净结果。"""
import re, os, glob
import lief

FAT = r'E:/talang/Downloads/JiDe.dylib'
bin0 = lief.parse(FAT)
TEXT = bytes(bin0.get_section('__text').content)
DATA = bytes(bin0.get_section('__data').content)
DATA_CONST = bytes(bin0.get_section('__const').content)

def rd(addr, n):
    if 0x4000 <= addr < 0x4000 + len(TEXT):
        return TEXT[addr - 0x4000:addr - 0x4000 + n]
    if 0x3c0a8 <= addr < 0x3c0a8 + len(DATA_CONST):
        return DATA_CONST[addr - 0x3c0a8:addr - 0x3c0a8 + n]
    if 0x40000 <= addr < 0x40000 + len(DATA):
        return DATA[addr - 0x40000:addr - 0x40000 + n]
    return b'\x00' * n

sym_re = re.compile(r'(?:DAT_|[bc]Ram)[0-9a-fA-F]*?0*([0-9a-f]{5,})')
stmt_re = re.compile(r'((?:DAT_0004[0-9a-f]+|[bc]Ram000000000004[0-9a-f]+))\s*=\s*(.*?);', re.S)
ESC = {'\\r':13,'\\n':10,'\\t':9,'\\0':0}
def charlit(m):
    g = m.group(1)
    if g.startswith('\\'):
        if g in ESC: return str(ESC[g])
        if g.startswith('\\x'):
            try: return str(int(g[2:],16))
            except: return '0'
        return '0'  # 未知转义，宽松处理
    if len(g)==1: return str(ord(g))
    return '0'

def run_file(path):
    src = open(path, encoding='utf-8').read()
    lines = [l for l in src.splitlines() if not l.startswith('//')]
    code = '\n'.join(lines)
    stmts = stmt_re.findall(code)
    mem = {}
    def getb(a): return mem.get(a, rd(a,1)[0])
    def setb(a,v): mem[a] = v & 0xff
    def sym(m): return 'getb(0x%x)' % int(m.group(1),16)
    def lhs(s):
        nums = re.findall(r'[0-9a-f]{5,}', s)
        return int(nums[-1],16)
    env = {'getb':getb,'setb':setb}
    ok=0
    for l,rhs in stmts:
        a=lhs(l)
        e=sym_re.sub(sym, rhs)
        e=re.sub(r"'(\\x[0-9a-f]{2}|\\[a-z0-9]|[^'])'", charlit, e)
        try:
            setb(a, int(eval(e, {"__builtins__":{}}, env)))
            ok+=1
        except Exception:
            pass
    return mem, ok

def read_str(mem, base, maxn=120):
    out=bytearray()
    for a in range(base, base+maxn):
        c = mem.get(a, rd(a,1)[0])
        if c==0: break
        if 32<=c<127 or c>=0x80: out.append(c)
        else: break
    return bytes(out)

base_dir = os.path.dirname(__file__)
files = sorted(glob.glob(base_dir+'/pseudo/all/*.c'))
if not files:
    files = sorted(glob.glob(base_dir+'/pseudo/*.c'))

all_found = {}
for f in files:
    mem, ok = run_file(f)
    if not mem: continue
    # 从每个被写地址起始尝试读串
    for a in sorted(mem):
        if a < 0x40000 or a >= 0x40000+len(DATA): continue
        s = read_str(mem, a)
        if len(s) < 5: continue
        # 需要一个可打印比例高的串
        printable = sum(1 for c in s if 32<=c<127 or c>=0x80)
        if printable < len(s)*0.9: continue
        all_found[a] = s

print('=== 解密明文（按地址）===')
for a in sorted(all_found):
    s=all_found[a]
    try: txt=s.decode('utf-8')
    except: txt=s.decode('latin1')
    print('0x%06x  %s' % (a, txt))
print('\n总计:', len(all_found), '条')

# 另存为 JSON 供插件使用
import json
out=[]
for a in sorted(all_found):
    s=all_found[a]
    try: txt=s.decode('utf-8')
    except: txt=s.decode('latin1')
    out.append({'addr':hex(a),'value':txt})
json.dump(out, open(base_dir+'/jide_strings.json','w',encoding='utf-8'), ensure_ascii=False, indent=2)
print('saved jide_strings.json')
