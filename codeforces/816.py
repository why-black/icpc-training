import sys

input = lambda: sys.stdin.readline().strip()

def solve():
    n, k, q = map(int, input().split())
    freq = [0] * (200002)
    for i in range(n):
        l, r = map(int, input().split())
        freq[l] += 1
        freq[r+1] -= 1

    pref_sum = [0] * (200001)
    pref_sum[0] = freq[0]
    for i in range(1, 200001):
        freq[i] += freq[i-1]
        pref_sum[i] = pref_sum[i-1] + (freq[i]>=k)

    res = []
    for j in range(q):
        a, b = map(int, input().split())
        res.append(str(pref_sum[b] - pref_sum[a-1]))

    sys.stdout.write('\n'.join(res)+"\n")


if __name__ == '__main__':
    solve()