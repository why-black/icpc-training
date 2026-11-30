#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    cin.tie(0)->sync_with_stdio(false);

    int n;
    cin >> n;
    vector<int> a(n+1);
    for (int i=0; i<n; ++i){
        cin >> a[i];
    }

    map<ll, int> dp;
    dp[a[0]] = 1;
    int max_size = 1;
    int max_size_idx = 0;
    for (int i = 1; i < n; ++i){
        int x = a[i];
        int cur_size = dp[x-1]+1;
        dp[x] = cur_size;
        if (max_size < cur_size){
            max_size = cur_size;
            max_size_idx = i;
        }
    }
    vector<int> res_idxs(max_size);
    int j = max_size - 1;
    int max_x = a[max_size_idx];

    for (int i = max_size_idx; i >= 0; i--){
        if (a[i]==(max_x)){
            res_idxs[j] = i;
            max_x--;
            j--;
        }
    }
    cout << max_size << '\n';
    for (int i = 0; i < max_size; i++){
        cout << res_idxs[i]+1 << ' ';
    }
    cout << '\n';

    return 0;
}