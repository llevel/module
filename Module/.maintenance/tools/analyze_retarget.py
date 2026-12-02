import io, os, re, collections

ROOT = r'C:\Users\ezan\Pictures\workspace\module'
HEADER = os.path.join(ROOT, 'Module', 'RBX', 'client_offsets.hpp')
DUMP = os.path.join(ROOT, 'dump')

DECL = re.compile(r'(?:inline\s+)?(?:const|constexpr)\s+(?:unsigned\s+)?(?:u?int(?:ptr_t|32_t|64_t|8_t)|int|bool|char|size_t)\s*\*?\s*([A-Za-z_][A-Za-z0-9_]*)\s*(?:\[[^\]]*\])?\s*=\s*(REBASE\()?\s*(0x[0-9A-Fa-f]+|\d+)')
NS = re.compile(r'\bnamespace\s+([A-Za-z_][A-Za-z0-9_]*)')
STRUCT = re.compile(r'\bstruct\s+([A-Za-z_][A-Za-z0-9_]*)')

def parse(path, rebase_only=False):
    out = {}
    stack = []
    depths = []
    depth = 0
    for raw in io.open(path, encoding='utf-8', errors='replace'):
        line = raw.strip()
        decl = DECL.search(line)
        nsm = NS.search(line)
        stm = STRUCT.search(line)
        if decl:
            val = decl.group(3)
            v = int(val, 16) if val.lower().startswith('0x') else int(val)
            key = '.'.join(stack + [decl.group(1)])
            if not rebase_only or decl.group(2):
                out.setdefault(key.lower(), []).append((v, bool(decl.group(2))))
        opens = line.count('{')
        closes = line.count('}')
        if (nsm or stm) and opens:
            stack.append((nsm.group(1) if nsm else stm.group(1)))
            depths.append(depth)
        depth += opens - closes
        while depths and depth <= depths[-1]:
            depths.pop()
            if stack:
                stack.pop()
    return out

mod = parse(HEADER)
print('module constants:', len(mod))

sources = {}
for name in ['hyperion_win_live.txt','offsets.hpp','struct.hpp','structs.hpp','theo_offsets.hpp','hyperion.hpp','fflags.hpp']:
    p = os.path.join(DUMP, name)
    sources[name] = parse(p)
    print(name, len(sources[name]))

# merge dumps, prefer hyperion_win_live.txt then offsets.hpp etc
merged = {}
for name in ['hyperion_win_live.txt','offsets.hpp','theo_offsets.hpp','struct.hpp','fflags.hpp','hyperion.hpp','structs.hpp']:
    for k, v in sources[name].items():
        merged.setdefault(k, []).extend((name, x) for x in v)

# module constants grouped
matched = []
unmatched = []
for key, vals in mod.items():
    found = None
    via = None
    if key in merged:
        found = merged[key]
        via = 'exact'
    else:
        leaf = key.split('.')[-1]
        cands = [(k, v) for k, v in merged.items() if k.split('.')[-1] == leaf]
        if len(cands) == 1:
            found = cands[0][1]
            via = 'leaf:' + cands[0][0]
        elif len(cands) > 1:
            via = 'ambiguous:' + ','.join(k for k, _ in cands[:4])
    if found:
        matched.append((key, vals[0][0], via, found))
    else:
        unmatched.append((key, vals[0][0], via))

print('matched:', len(matched), 'unmatched:', len(unmatched))
with io.open(os.path.join(ROOT,'Module','.maintenance','tools','retarget_matches.txt'),'w',encoding='utf-8',newline='\n') as h:
    for key, old, via, found in matched:
        src, (new, isreb) = found[0]
        h.write('%-58s 0x%-9X -> 0x%-9X %-6s %s\n' % (key, old, new, 'REB' if isreb else '', via))
with io.open(os.path.join(ROOT,'Module','.maintenance','tools','retarget_unmatched.txt'),'w',encoding='utf-8',newline='\n') as h:
    for key, old, via in unmatched:
        h.write('%-58s 0x%-9X %s\n' % (key, old, via or ''))
