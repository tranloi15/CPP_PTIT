#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll pow2(ll a,ll b,ll c){
	ll res=1;
	while(b!=0){
		if(b%2==1){
			res*=a;
			res%=c;
			// res=(res%c)*(a%c)%c
		}
		a=(a%c)*(a%c)%c;
		a%=c;
		b/=2;
	}
	return res;
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--){
	    ll x,y,p,kq=1;;cin>>x>>y>>p;
	    cout<<pow2(x,y,p)<<endl;
	}
}
