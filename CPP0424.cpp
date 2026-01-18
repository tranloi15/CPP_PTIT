#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		multiset<int> se;
		for(int i = 0; i < (n*k); ++i){
		int x; cin >> x;
		se.insert(x);
		}
		for(int x:se) cout << x << " ";
		cout << endl;
	}
}
