#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int max_a = 100002;

int main(){
    cin.tie(0)->sync_with_stdio(false);

    int n;
    cin >> n;

    vector<ll> nums_count(max_a, 0);
    for (int i = 0; i<n; ++i){
        int a;
        cin >> a;
        nums_count[a] += 1;
    }

    vector<ll> dp(max_a, 0);
    dp[1] = nums_count[1];
    for (int i = 2; i < max_a; ++i){
        ll cur_step = nums_count[i] * i + dp[i-2];
        if (cur_step > dp[i-1]){
            dp[i] = cur_step;
        } else {
            dp[i] = dp[i-1];
        }
    }
    cout << dp[max_a-1] << '\n';

    return 0;
}