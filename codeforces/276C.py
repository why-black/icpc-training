import sys
from itertools import accumulate
from operator import mul

reader = sys.stdin.buffer.read().split()
it = iter(reader)

n, q = int(next(it)), int(next(it))
a = sorted((int(next(it)) for _ in range(n)), reverse=True)

diff = [0] * (n+1)
for _ in range(q):
    l, r = int(next(it))-1, int(next(it))
    diff[l] += 1    
    diff[r] -= 1

freq = sorted(accumulate(diff[:n]), reverse=True)
print(sum(map(mul, a, freq)))