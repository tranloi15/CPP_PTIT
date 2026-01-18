#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
		string s1,s2,w;
		getline(cin,s1);
		stringstream ss(s1);
		vector<string>v;
		while(ss>>w){
			v.push_back(w);
		}
		cin>>s2;
		for(auto x:v){
			if(x!=s2) cout<<x<<' ';
		}
		cout<<endl;
}
