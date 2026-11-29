#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int a, b, l;
    cin >> l >> a >> b;

    vector<int> A(23, 0);
    vector<int> B(23, 0);

    A[0] = 1;
    B[0] = 1;
    int cur_a = 0;
    do {
        cur_a = (cur_a + a) % l;
        A[cur_a] = 1;
    } while (cur_a != 0);

    int cur_b = 0;
    do {
        cur_b = (cur_b + b) % l;
        B[cur_b] = 1;
    } while (cur_b != 0);

    int res = 0;
    for (int i = 0; i <= l; i++){
        if (A[i] && B[i]) res++;
    }
    cout << res << '\n';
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