#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll GCD(ll a,ll b){
	if(b==0) return a;
	return GCD(b,a%b);
}
ll LCM(ll a,ll b){
	return a/GCD(a,b)*b;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		ll n,res,kq=1;
		cin>>n;
		for(ll i=1;i<=n;i++){
			res=i;
			kq=LCM(res,kq);
		}
		cout<<kq<<endl;
	}
}
