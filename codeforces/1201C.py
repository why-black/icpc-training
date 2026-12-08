import sys

input = lambda: sys.stdin.readline().strip()

n, k = map(int, input().split())
a = list(map(int, input().split()))
a.sort()
median = n // 2

def check(x):
    cost = 0
    for i in range(median, n):
        if x <= a[i]:
            break
        cost += x - a[i]

    if cost > k:
        return False
    return True

l, r = a[median], a[median]+k
while (l < r):
    mid = l + (r-l+1)//2
    if (check(mid)):
        l = mid
    else: r = mid - 1

print(f"{l}\n")