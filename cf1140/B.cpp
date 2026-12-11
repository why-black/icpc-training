#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> p(n+1, 0);
    vector<int> idxs(n+1, 0);
    for (int i=1; i<=n;++i){
        cin >> p[i];
        idxs[i] = i;
    }


    sort(idxs.begin(), idxs.end(), [&](int i1, int i2){return p[i1]>p[i2];});

    long long res = 0;
    res += abs(1 - idxs[0]);
    for (int i = 1; i < n; ++i){
        res += abs(idxs[i] - idxs[i-1]);
    }
    cout << res << '\n';
}

int main(){
    cin.tie(0)->sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--){
        solve();
    }
}