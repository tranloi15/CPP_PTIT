#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<vector<int>> a(n, vector<int>(n, 0));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++) cin >> a[i][j];
    }
    int m; cin >> m;
    vector<vector<int>> b(m, vector<int>(m, 0));
    for(int i = 0; i < m; i++){
        for(int j = 0; j < m; j++) cin >> b[i][j];
    }
    // nhân theo pattern mod m
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            int c = (i % m + m) % m; // chia so 0..m-1
            int d = (j % m + m) % m;
            a[i][j] *= b[c][d];
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << a[i][j] << ' ';
        }
        cout << '\n';
    }
    return 0;
}

