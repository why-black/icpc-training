#include <bits/stdc++.h>

using namespace std;

void solve() {
    long long n;
    cin >> n;

    long long s;
    if (n % 4 == 0) s = 0;
    else if (n % 4 == 1) s = n - 1;
    else if (n % 4 == 2) s = 1;
    else s = n;

    if (s == n) {
        cout << 0 << '\n';
    } else if (s == 0) {
        cout << 1 << '\n';
    } else {
        cout << 2 << '\n';
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(false);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}