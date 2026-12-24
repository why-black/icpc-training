#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i=0; i<n; ++i){
        cin >> a[i];
    }
    for (int i=1; i<n; ++i){
        if (abs(a[i]-a[i-1])>1){
            cout << -1 << '\n';
            return;
        }
    }
    vector<int> ls(n);
    ls[0]=0;
    for (int i=1; i<n; ++i){
        if (a[i]==a[i-1]-1){
            ls[i] = ls[i-1];
        }
        else ls[i] = i;
    }
    vector<int> rs(n);
    rs[n-1]=n-1;
    for (int i=n-2; i>=0; i--){
        if (a[i+1]==a[i]+1){
            rs[i] = rs[i+1];
        }
        else rs[i] = i;
    }
    vector<int> best(n, -1);
    for (int i = 0; i < n; ++i) {
        best[ls[i]] = max(best[ls[i]], rs[i]);
    }
    int res = 0;
    int pos = 0;
    int idx = 0;
    int far = -1;
    while (pos < n) {
        while (idx <= pos && idx < n) {
            far = max(far, best[idx]);
            ++idx;
        }
        if (far < pos) {
            cout << -1 << '\n';
            return;
        }
        res++;
        pos = far+1;
    }

    cout << res << '\n';
}

int main(){
    int t;
    cin >> t;
    while (t--){
        solve();
    }
}