#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n;
    cin >> n;
    map<ll, ll> cnt;
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        cnt[x]++;
    }

    ll lim = 1LL << 30;
    ll res = 0;
    for (auto it = cnt.begin(); it != cnt.end() && it->first < lim; ++it) {
        ll x = it->first;
        ll c = it->second;

        if (c <= 1) continue;

        ll extra = c - 1;
        res += extra;

        ll parent = x + (x & -x);
        cnt[parent] += extra;
    }

    ll c = cnt[lim];
    res += c * (c - 1) / 2;

    cout << res << '\n';
}

int main(){
    int t;
    cin >> t;
    while (t--){
        solve();
    }
}