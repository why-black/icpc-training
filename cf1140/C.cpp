#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    ll n, x;
    cin >> n >> x;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i){
        cin >> a[i];
    }

    string res = "";
    ll prev = -1;
    for (int i = 0; i < n; ++i){
        long long v1 = a[i], v2 = a[i] + x, v3 = a[i] * x;
        char c1 = '-', c2 = '+', c3 = '*';

        if (v1 > v2) {swap(v1, v2); swap(c1, c2);}
        if (v1 > v3) {swap(v1, v3); swap(c1, c3);}
        if (v2 > v3) {swap(v2, v3); swap(c2, c3);}

        if (v1 >= prev) {
            prev = v1;
            res += c1;
        } else if (v2 >= prev){
            prev = v2;
            res += c2;
        } else if (v3 >= prev){
            prev = v3;
            res += c3;
        } else {
            cout << -1 << '\n';
            return;
        }
    }
    cout << res << '\n';
    return;
}

int main(){
    cin.tie(0)->sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--){
        solve();
    }
}