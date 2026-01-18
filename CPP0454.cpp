#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll tes(ll a,ll b){
	ll c=a*a+b*b;
	ll k=sqrt(c);
	if(k*k==c) return k;
	return 0;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		int n,ok=0;
		cin>>n;
		ll a[n];
		for(int i=0;i<n;i++) cin>>a[i];
		sort(a,a+n);
		for(int i=0;i<n-2;i++){
			for(int j=i+1;j<n-1;j++){
				ll k=tes(a[i],a[j]);
				if(k!=0&&binary_search(a+j+1,a+n,k)){
					ok=1;
					break;
				}
			}
			if(ok==1) break;
		}
		if(ok==1) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}
