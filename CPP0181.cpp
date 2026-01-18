#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll lcd(ll a,ll b){
	return a/__gcd(a,b)*b;
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int a,x,y;cin>>a>>x>>y;
		ll k=__gcd(x,y);
		for(int i=0;i<k;i++){
			cout<<a;
		}
		cout<<endl;
	}
}
