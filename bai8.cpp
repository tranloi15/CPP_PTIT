#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		vector<ll> a(n);
		for(ll i=0;i<n;i++) cin>>a[i];
		for(auto x:a) {
			if(x!=0) cout<<x<<' ';
		}
		for(auto x:a) {
			if(x==0) cout<<x<<' ';
		}
		cout<<endl;
	}
}
