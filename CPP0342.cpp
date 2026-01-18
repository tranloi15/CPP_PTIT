#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		string s,t="";
		int cnt=0;
		cin>>s;
		for(int i=0;i<s.size();i++){
			if(isupper(s[i])) t+=s[i];
			else cnt+=s[i]-'0';
		}
		sort(t.begin(),t.end());
		cout<<t<<cnt<<endl;
	}
}
