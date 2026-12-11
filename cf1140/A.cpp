#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n = 0;
    cin >> n;
    int min_white = 16;
    for (int i = 0; i < n; ++i){
        int val;
        cin >> val;
        if (val%3!=2){
            if (val < min_white){
                min_white = val;
            }
        }
    }
    if (min_white==16){
        cout << -1 << '\n';
    } else {
        cout << min_white << '\n';
    }
}

int main(){
    cin.tie(0)->sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--){
        solve();
    }
}