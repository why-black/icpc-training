import sys

def solve():
    data = list(map(int, sys.stdin.buffer.read().split()))
    n = data[0]
    a = data[1:n+1]

    mx = max(a)
    if mx == 1:
        print(1)
        return

    spf = list(range(mx+1))
    i = 2
    while i*i <= mx:
        if spf[i] == i:
            for j in range(i*i, mx+1, i):
                if spf[j] == j:
                    spf[j] = i
        i += 1

    dp = [0] * (mx+1)
    res = 1
    for x in a:
        if x == 1:
            continue
        primes = []
        y = x
        while y > 1:
            p = spf[y]
            primes.append(p)
            while y % p == 0:
                y //= p

        best = 1
        for p in primes:
            if dp[p] + 1 > best:
                best = dp[p] + 1

        for p in primes:
            if dp[p] < best:
                dp[p] = best

        res = max(best, res)
        
    print(res)

if __name__ == '__main__':
    solve()