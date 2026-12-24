#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<vector<char>> a(n, vector<char>(m));
    for (int i=0; i<n;++i){
        for (int j=0; j<m;++j){
            cin >> a[i][j];
        }
    }
    for (int x=0; x<n;++x){
        for (int y=x+1; y<n;++y){
            bool missed1 = false;
            bool missed2 = false;
            for (int i=0; i<m;++i){
                if (a[x][i]!=a[y][i]){
                    if (a[x][i]=='#') {missed1 = true;}
                    else missed2 = true;
                }
            }
            if (missed1 && missed2) {
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";
    return;
}

int main(){
    int t;
    cin >> t;
    while (t--){
        solve();
    }
}