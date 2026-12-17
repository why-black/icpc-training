import sys

input = lambda: sys.stdin.readline().strip()

n, q = map(int, input().split())
a = list(map(int, input().split()))

diff = [0] * (n+1)
for _ in range(q):
    l, r = map(int, input().split())
    diff[l-1] += 1
    diff[r] -= 1

cur = 0
freq = [0] * (n+1)
for i in range(n):
    cur += diff[i]
    freq[i] = cur

a.sort(reverse=True)
freq.sort(reverse=True)
res = 0
for i in range(n):
    res += a[i]*freq[i]
print(res)