#include<bits/stdc++.h>
using namespace std;
int degree(int n,int p){
	int dem=0;
	for(int i=p;i<=n;i*=p){
		dem+=n/i;
	}
	return dem;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		int n,p;cin>>n>>p;
		cout<<degree(n,p)<<endl;
	}
}
