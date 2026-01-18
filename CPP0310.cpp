#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll min(string s1,string s2){
	for(int i=0;i<s1.size();i++) {
		if(s1[i]=='6') s1[i]='5';
	}
	for(int i=0;i<s2.size();i++) {
		if(s2[i]=='6') s2[i]='5';
	}
	ll x=stoll(s1),y=stoll(s2);
	return x+y;
}
ll max(string s1,string s2){
	for(int i=0;i<s1.size();i++) {
		if(s1[i]=='5') s1[i]='6';
	}
	for(int i=0;i<s2.size();i++) {
		if(s2[i]=='5') s2[i]='6';
	}
	ll x=stoll(s1),y=stoll(s2);
	return x+y;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		string s1,s2;
		cin>>s1>>s2;
		cout<<min(s1,s2)<<' '<<max(s1,s2)<<endl;
	}
}
