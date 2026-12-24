import sys

data = list(map(int, sys.stdin.buffer.read().split()))
n, k = data[0], data[1]
a = data[2 : 2+n]
b = data[2+n : 2+2*n]

def check(x):
    used = 0
    for i in range(n):
        need = a[i]*x-b[i]
        if need>0:
            used += need
        if used > k:
            return False
    return True

l, r = 0, 2 * 10**9 
while l<=r:
    mid = (l+r)//2
    if (check(mid)):
        l = mid + 1
    else:
        r = mid - 1

print(l-1)