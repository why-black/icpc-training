#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    cin.tie(0)->sync_with_stdio(false);
    
    int n;
    cin >> n;
    vector<ll> b(n);
    for (int i=0; i<n; ++i){
        cin >> b[i];
    }
    sort(b.begin(), b.end());
    ll max_b = b[n-1];
    ll min_b = b[0];
    if ((max_b-min_b)==0){
        cout << 0 << ' ' << 1LL*n*(n - 1)/2 << '\n';
        return 0;
    }

    ll count_min = 0;
    int i = 0;
    while (i < n && b[i++]==min_b){
        count_min++;
    }
    ll count_max = 0;
    i = n-1;
    while (i >= 0 && b[i--]==max_b){
        count_max++;
    }

    cout << max_b - min_b << ' ';
    cout << count_max * count_min << '\n';
}