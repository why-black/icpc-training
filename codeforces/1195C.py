import sys

input = lambda: sys.stdin.readline().strip()

def solve():
    n = int(input())
    h1 = list(map(int, input().split()))
    h2 = list(map(int, input().split()))

    best1 = 0
    best2 = 0
    for i in range(n):
        new1 = best2 + h1[i]
        new2 = best1 + h2[i]

        best1 = max(best1, new1)
        best2 = max(best2, new2)

    print(max(best1, best2))

if __name__ == '__main__':
    solve()