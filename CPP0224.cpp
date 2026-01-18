#include<bits/stdc++.h>
using namespace std;
int n, m;
int a[100][100];
int X[8] = {-1, -1, -1, 0, 1, 1, 1, 0};
int Y[8] = {-1, 0, 1, 1, 1, 0, -1, -1};

void mien(int r, int c) {
    for (int i = 0; i < 8; ++i) {
        int x = r + X[i];
        int y = c + Y[i];
        if (x >= 0 && x < n && y >= 0 && y < m && a[x][y] == 1) {
            a[x][y] = 0;
            mien(x, y);
        }
    }
}
int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for (int i = 0; i < n; ++i) 
	        for (int j = 0; j < m; ++j)
	            cin >> a[i][j];
	    int dem=0;
	    for (int i = 0; i < n; ++i) {
	        for (int j = 0; j < m; ++j) {
	            if (a[i][j] == 1) {
	                dem++;
	                mien(i, j);
	            }
	        }
    	}
    	cout << dem << endl;
	}
}
