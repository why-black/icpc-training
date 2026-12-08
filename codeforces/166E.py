import sys

input = lambda: sys.stdin.readline().strip()
MODA = 10**9+7

n = int(input())

dp = [0] * (n+1)
dp[0] = 1
dp[1] = 0

for i in range(2, n+1):
    dp[i] = (dp[i-1] * 2 + dp[i-2] * 3) % MODA

sys.stdout.write(f"{dp[n]}\n")