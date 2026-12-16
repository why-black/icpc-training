#include <bits/stdc++.h>

using namespace std;

map<int, int> factorize(int x){
    map<int, int> res;
    for (int p=2; 1LL * p * p <= x; p++){
        while(x%p==0){
            res[p]++;
            x/=p;
        }
    }
    if (x>1) res[x]++;
    return res;
}

void solve(){
    int a, b;
    cin >> a >> b;
    if (a==b){
        cout << -1 << '\n';
        return;
    }

    map<int, int> fa = factorize(a);
    map<int, int> fb = factorize(b);

    set<int> primes;
    for (auto &fa_val : fa){primes.insert(fa_val.first);}
    for (auto &fb_val : fb){primes.insert(fb_val.first);}

    long long res = LLONG_MAX;
    for (int p : primes){
        int x = fa.count(p) ? fa[p] : 0;
        int y = fb.count(p) ? fb[p] : 0;

        if (x == y) continue;

        int k = min(x, y) + 1;

        long long c = 1;
        for (int i = 0; i<k; ++i){c *= p;}
        res = min(res, c);
    }
    cout << res << '\n';
    return;
}

int main(){
    cin.tie(0)->sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--){
        solve();
    }
}