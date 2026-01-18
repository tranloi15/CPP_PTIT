#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		string s;cin>>s;
		int n=s.size(),a[26]={},tx=0;
		for(int i=0;i<n;i++ ){
			a[s[i]-'a']++;
			tx=max(tx,a[s[i]-'a']);
		}
		if(tx<=(n+1)/2) cout<<"1\n";
		else cout<<"0\n";
	}
}
