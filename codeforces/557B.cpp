#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    cin.tie(0)->sync_with_stdio(false);

    int n;
    double w;
    cin >> n >> w;
    vector<ll> a(2*n);
    for (int i=0; i<2*n; i++){
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    ll min_girl = a[0];
    ll min_boy = a[n];
    double max_poured_girl = 0;
    if (double(min_boy)/2>min_girl){
        max_poured_girl = min_girl;
    } else {
        max_poured_girl = min_boy / 2.0;
    }
    double res = max_poured_girl * 3 * n;
    res = min(w, res);
    cout << fixed << setprecision(6) << res << '\n';
}