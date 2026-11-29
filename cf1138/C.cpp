#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n;
    string clouds;
    cin >> n >> clouds;

    if (n%2!=0) {
        cout << "NO" << '\n';
        return;
    }

    int i = 0;
    while (i+1 < n){
        if (clouds[i]==clouds[i+1]){
            cout << "YES" << '\n';
            return;
        }
        i ++;
    }
    cout << "NO\n";
    return; 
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