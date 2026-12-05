#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;

    int res = 0;
    for (int i = 1; i < n; ++i){
        if (s[i]!=s[i-1]){
            cout << i << '\n';
            return;
        }
    }
    cout << n << '\n';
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