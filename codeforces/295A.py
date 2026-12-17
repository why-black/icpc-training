import sys
from itertools import accumulate
it = map(int, sys.stdin.buffer.read().split())

n, m, k = next(it), next(it), next(it)
a = [next(it) for _ in range(n)]

ops = []
for _ in range(m):
    l, r, d = next(it)-1, next(it), next(it)
    ops.append((l, r, d))

op_diff = [0] * (m + 1)
for _ in range(k):
    x, y = next(it), next(it)
    op_diff[x - 1] += 1
    op_diff[y] -= 1
freq = list(accumulate(op_diff[:m]))

diff = [0] * (n + 1)
for j, (l, r, d) in enumerate(ops):
    add = freq[j] * d
    diff[l] += add
    diff[r] -= add
for i in range(1, n):
    diff[i] += diff[i-1]
    
sys.stdout.write(' '.join(str(a[i] + diff[i]) for i in range(n)) + '\n')