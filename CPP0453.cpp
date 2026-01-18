#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		int a,b;cin>>a>>b;
		vector<int> c(a);
		for(int i=0;i<a;i++) cin>>c[i];
		sort(c.begin(),c.end());
		cout<<c[b-1]<<endl;
	}
}
