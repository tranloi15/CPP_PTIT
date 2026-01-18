#include<bits/stdc++.h>
using namespace std;
using ll =long long;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n,cnt=0;cin>>n;
		vector<ll> v;
		for(int i=0;i<n;i++){
			ll x;cin>>x;
			if(x==0) cnt++;
			else v.push_back(x);
		}
		for(auto x:v) cout<<x<<" ";
		for(int i=0;i<cnt;i++) cout<<"0"<<" ";
		cout<<endl;
	}
}
