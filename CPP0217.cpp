#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n,k;cin>>n>>k;
		vector<ll>a(n*n);
		for(int i=0;i<n*n;i++) cin>>a[i];
		sort(a.begin(),a.end());
		cout<<a[k-1]<<endl;
	}
}
