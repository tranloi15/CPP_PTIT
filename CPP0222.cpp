#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
	    cin >> n;
	    int a[n][n];
	    for (int i = 1; i <= n; ++i) {
	        for (int j = 1; j <= n; ++j) {
	            cin >> a[i][j];
	        }
	    }
	    map<int,int> count;
	    for (int i = 1; i <= n; ++i) {
	        set<int> s;
	        for (int j = 1; j <= n; ++j) {
	            s.insert(a[i][j]);
	        }
	        for (auto x : s) count[x]++;
	    }
	    int ans= 0;
	    for (auto it : count) {
	        if(it.second==n) ans++;
	    }
	    cout << ans << endl;
	}
}
