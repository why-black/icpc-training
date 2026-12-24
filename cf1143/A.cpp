#include <bits/stdc++.h>

using namespace std;

void solve(){
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    int cur_time = a;
    if (cur_time < l || cur_time > r){
        k--;
    } else {
        cur_time = r + 1;
        k--;
    }
    while(k--){
        cur_time += d;
        if (cur_time >= l && cur_time <= r){
            cur_time = r+1;
        }
    }

    cout << cur_time << '\n';
}

int main(){
    int t;
    cin >> t;
    while (t--){
        solve();
    }
}