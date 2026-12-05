#include <bits/stdc++.h>

using namespace std;

void solve(){
    int x, k;
    cin >> x >> k;

    if (((x > (k-k/2)*3+k/2*2) && x > 3) || ((x == k) && (k!=1)) || k/2*2 + (k-k/2) > x){        
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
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