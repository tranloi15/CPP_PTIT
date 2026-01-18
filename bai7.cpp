#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		vector<long long> a(n),b(m);
		for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<m;i++) cin>>b[i];
		sort(b.begin(),b.end());
		sort(a.begin(),a.end(),greater<int>());
		cout<<(long long)(a[0]*b[0])<<endl;
	}
}
