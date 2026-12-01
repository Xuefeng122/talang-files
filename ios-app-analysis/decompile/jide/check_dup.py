# -*- coding: utf-8 -*-
"""统计 TLSecurityShield.m 中 39 项特征库与主控 10 开关的重复映射。"""
import re
from collections import defaultdict

src = open(
    r'C:/Users/Administrator/WorkBuddy/2026-12-01-00-50-46/TaLangAssistant/TLSecurityShield.m',
    encoding='utf-8').read()
block = re.search(r'static const TLSecIntelItem TLSecIntel\[\] = \{(.*?)\n\};', src, re.S).group(1)

rows = []
for line in block.splitlines():
    s = line.strip()
    if not s.startswith('{'):
        continue
    # 每行形如: {"token", "title", "detail", TLSecIntelGroupXxx, TLSecKeyXxx},
    parts = re.findall(r'"([^"]*)"', s)
    if len(parts) < 2:
        continue
    grp = re.search(r'TLSecIntelGroup(\w+)', s)
    cov = re.search(r'TLSec(Key\w+|CoverNone)', s)
    rows.append((parts[0], parts[1],
                 grp.group(1) if grp else '?',
                 cov.group(1) if cov else '?'))

print('总项数:', len(rows))

m = defaultdict(list)
for tok, title, grp, cov in rows:
    if cov.startswith('Key'):
        m[cov].append('%s (%s)' % (tok, title))

print('\n=== 指向主控开关的特征项（重复映射）===')
total_dup = 0
for k in sorted(m, key=lambda x: -len(m[x])):
    print('\n[%s] 共 %d 项:' % (k, len(m[k])))
    for x in m[k]:
        print('   -', x)
    total_dup += len(m[k])
print('\n重复映射项合计:', total_dup)

none = [(t, ti) for t, ti, g, c in rows if c == 'CoverNone']
print('\n=== 仅情报项（coverKey=nil，独立开关）共 %d 项 ===' % len(none))
for t, ti in none:
    print('   -', t, '|', ti)

# 分组统计
g = defaultdict(int)
for t, ti, grp, cov in rows:
    g[grp] += 1
print('\n=== 分组统计 ===')
for k, v in g.items():
    print('  %-14s %d' % (k, v))
