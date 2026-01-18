#include<bits/stdc++.h>
using namespace std;
int check(string s){
	int n=s.size();
	for(int i=0;i<n;i++){
		if(!(s[i]=='0'||s[i]=='8'||s[i]=='6')) return 0;
	}
	return 1;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;while(t--){
		string n;cin>>n;
		if(check(n)) cout<<"YES\n";
		else cout<<"NO\n";
	}
}
