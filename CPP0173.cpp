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
		int x,y,z,n;cin>>x>>y>>z>>n;
		ll s=pow(10,n-1),k=lcd(x,lcd(y,z));
		if(k>=s*10) cout<<"-1\n";
		else cout<<(s+k-1)/k*k<<endl;
	}
}
