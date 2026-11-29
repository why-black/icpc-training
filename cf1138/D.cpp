#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n;
    cin >> n;

    vector<int> x(n);
    vector<int> y(n);
    for (int i=0; i<n; ++i){
        cin >> x[i];
    }
    vector<ll> d(n);
    for (int i=0; i<n; ++i){
        cin >> y[i];
        d[i] = x[i] - y[i];
    }

    ll x_best = 0, y_best = 0;
    for (int i=n-1; i>=0; i--){
        ll new_x_best = max(d[i]+x_best, y_best);
        ll new_y_best = min(-d[i]+y_best, x_best);
        x_best = new_x_best;
        y_best = new_y_best;
    }

    if (x_best > 0){
        cout << "Sunny\n";
    } else if (x_best<0){
        cout << "Aubrey\n";
    } else {
        cout << "Draw\n";
    }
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