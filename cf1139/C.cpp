#include <bits/stdc++.h>

using ll = long long;
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    cin >> a[0];

    vector<ll> pref_sum(n+1, 0);
    pref_sum[0] = a[0];
    for (int i=1; i<n; ++i){
        cin >> a[i];
        pref_sum[i] = pref_sum[i-1] + a[i];
    }
    ll max_sum = pref_sum[n-1];
    map<ll, int> mp;
    for (int i = 1; i<n-1; ++i){
        if (mp.find(pref_sum[i])!=mp.end()){
            mp[pref_sum[i]] += 1; 
        }
        else {
            mp.insert({pref_sum[i], 1});
        }
    }

    ll res = 0;
    for (int i = 0; i < n-2; ++i){
        if (pref_sum[i]==-1){
            if (max_sum==-1){
                res += n - 2 - i;
            }
            mp[pref_sum[i+1]]--;
            continue;
        }

        if ((pref_sum[i]*(max_sum+1)) % (pref_sum[i]+1) == 0) {
            ll target_sum = pref_sum[i]*(max_sum+1)/(pref_sum[i]+1);
            res += (mp[target_sum]);
        }
        mp[pref_sum[i+1]]--;
    }
    cout << res << '\n';
    return;
}

int main(){
    cin.tie(0)->sync_with_stdio(false);

    int t;
    cin >> t;
    while(t--){
        solve();
    }

    return 0;
}