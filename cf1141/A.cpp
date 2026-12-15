#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n, x;
    cin >> n >> x;
    ll mx = 0, sum = 0, sumX = 0;
    for (int i = 0; i < n; i++) {
        ll a; 
        cin >> a;
        mx = max(mx, a);
        sum += mx;
        sumX += max(mx, (ll)x);
        cout << max(x + sumX, sum + max(mx, (ll)x)) << " ";
    }
    cout << '\n';
}

int main(){
    cin.tie(0)->sync_with_stdio(false);

    int t;
    cin >> t;
    while (t--){
        solve();
    }
}