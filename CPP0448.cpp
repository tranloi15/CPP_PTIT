#include<bits/stdc++.h>
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n,k,cnt=0;cin>>n>>k;
		vector<int> a(n);
		for(int i=0;i<n;i++){
			cin>>a[i];
			if(a[i]==k) cnt++;
		}
		if(cnt) cout<<cnt<<endl;
		else cout<<"-1\n";
	}
}
