#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll mod(ll a,ll b,ll c){
	if(b==0) return 0;
	if(b==1) return a%c;
	ll tmp=mod(a,b/2,c);
	ll res=tmp*2%c;
	if(b%2==1) return (res+a)%c;
	return res;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		ll a,b,c;
		cin>>a>>b>>c;
		cout<<mod(a,b,c)<<endl;
	}
}
