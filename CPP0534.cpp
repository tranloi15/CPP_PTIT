#include<bits/stdc++.h>
using namespace std;
bool check(string s){
	int l=0,r=s.size()-1;
	if(s.size()==1) return 0;
	while(l<r){
		if(s[l]!=s[r]) return 0;
		l++;r--;
	}
	return 1;
}
bool cmp(pair<string,int>a,pair<string,int>b){
	if(a.first.size()>b.first.size()) return 1;
	if(a.first.size()==b.first.size()){
		if (a.first > b.first) return 1;
	}
	return 0;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string s;
	map<string,int> m;
	while(cin>>s){
		if(check(s)) m[s]++;
	}
	vector<pair<string,int>> v;
	for(auto x:m){
		v.push_back(make_pair(x.first,x.second));
	}
	sort(v.begin(),v.end(),cmp);
	for(auto x:v){
		cout<<x.first<<' '<<x.second<<endl;
	}
}
