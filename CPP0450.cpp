#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n,ok=1;cin>>n;
		vector<int> a(n);
		map<int,int> mp;
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++){
			++mp[a[i]];
			if(mp[a[i]]==2){
				ok=0;
				cout<<a[i]<<endl;break;
			}
		}
		if(ok) cout<<"-1\n";
	}
}
