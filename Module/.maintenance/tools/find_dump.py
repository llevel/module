import io, os, re, sys
ROOT = r'C:\Users\ezan\Pictures\workspace\module\dump'
files = ['hyperion_win_live.txt','offsets.hpp','theo_offsets.hpp','fflags.hpp']
terms = sys.argv[1:]
for term in terms:
    print('===', term)
    rx = re.compile(re.escape(term), re.I)
    for f in files:
        p = os.path.join(ROOT, f)
        for i, line in enumerate(io.open(p, encoding='utf-8', errors='replace'), 1):
            if rx.search(line):
                print('%s:%d: %s' % (f, i, line.strip()))
