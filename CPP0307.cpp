#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	cin.ignore();
	while(t--){
		string s1,s2;
		getline(cin,s1);
		getline(cin,s2);
		string token;
		map<string,bool> cnt;
		stringstream ss1(s1);
		while(ss1>>token){
			cnt[token]=1;
		}
		stringstream ss2(s2);
		while(ss2>>token){
			if(cnt.find(token)!=cnt.end()) 
				cnt.erase(cnt.find(token));
		}
		for(auto x:cnt) cout<<x.first<<' ';
		cout<<endl;
	}
}
