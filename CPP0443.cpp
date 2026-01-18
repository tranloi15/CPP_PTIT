#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		ll a[n],res=1ll*n*(n+1)/2,sum=0;
		for(int i=0;i<n-1;i++) {
			cin>>a[i];
			sum+=a[i];
		}
		cout<<res-sum<<endl;
	}
}
