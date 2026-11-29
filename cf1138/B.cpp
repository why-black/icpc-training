#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n, k, p;
    cin >> n >> k >> p;

    vector<int> a(n);
    for (int i=0; i<n; ++i){
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    int cur_k = 0;
    ll cur_happy = 0;
    ll res = 0;
    bool f = true;
    int i = 0;
    while (i < n && f){
        cur_happy += a[i];
        cur_k++;
        if (cur_k == k){
            if (cur_happy > p){
                f = false;
                res += cur_happy;
            } else {
                res += p;
            }
            cur_happy = 0;
            cur_k = 0;
        }
        i++;
    }
    res += cur_happy;
    while (i < n){
        res += a[i++];
    }
    cout << res << '\n';
}

int main(){
    cin.tie(0)->sync_with_stdio(0);

    int t;
    cin >> t;
    while (t--){
        solve();
    }

    return 0;
}