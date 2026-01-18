#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string s;cin>>s;
	for(int i=0;i<s.size();i++) s[i]=tolower(s[i]);
	for(auto x:s){
		if(x!='a'&&x!='e'&&x!='i'&&x!='o'&&x!='u'&&x!='y') cout<<'.'<<x;
	}
	cout<<endl;
}
