import sys

input = lambda: sys.stdin.readline().strip()
mod = 10**9+7

def solve():
    n, k, d = map(int, input().split())
    dp0 = [0] * (n+1)
    dp1 = [0] * (n+1)
    dp0[0] = 1
    
    for i in range(1, n+1):
        for w in range(1, min(k, i)+1):
            if w < d:
                dp0[i] = (dp0[i] + dp0[i-w])%mod
                dp1[i] = (dp1[i] + dp1[i-w])%mod
            else:
                dp1[i] = (dp1[i] + dp0[i-w] + dp1[i-w])%mod

    sys.stdout.write(f"{dp1[n]}\n")

if __name__ == '__main__':
    solve()