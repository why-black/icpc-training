import sys

input = sys.stdin.readline

n, m, w = map(int, input().split())
a = list(map(int, input().split()))

def check(x):
    diff = [0] * (n+1)
    used, cur, = 0, 0
    for i in range(n):
        cur += diff[i]
        if a[i] + cur < x:
            need = x - (a[i]+cur)
            used += need
            if used > m:
                return False
            cur += need
            if i + w < n:
                diff[i+w] -= need
    return True

l = min(a)
r = min(a) + m + 1
while(l<r):
    mid = (l+r)//2
    if (check(mid)):
        l = mid + 1
    else:
        r = mid
print(l-1)