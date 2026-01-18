#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		ll n;cin>>n;
		vector <ll> v(n,-1);
		for(ll i=0;i<n;i++){
			ll x;cin>>x;
			if(x>=0&&x<n) v[x]=x;
		}
		for(auto x:v)cout<<x<<' ';
		cout<<endl;
	}
}
