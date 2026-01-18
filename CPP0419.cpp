#include<bits/stdc++.h>
using namespace std;
int main(){
	
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		set<int> a,b,hop,giao;
		for(int i=0;i<n;i++){
			int x;cin>>x;
			a.insert(x);
			hop.insert(x);
		}
		for(int i=0;i<m;i++){
			int x;cin>>x;
			b.insert(x);
			hop.insert(x);
		}
		set_intersection(a.begin(), a.end(),b.begin(), b.end(),inserter(giao, giao.begin()));

		for(int x:hop){
			cout<<x<<' ';
		}
		cout<<endl;
		for(int x:giao){
			cout<<x<<' ';
		}
		cout<<endl;
	}
}
