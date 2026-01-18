#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	getline(cin,s);
	for(int i=0;i<s.length();i++) s[i]=tolower(s[i]);
	vector<string> v;
	stringstream ss(s);
	string w;
	while(ss>>w){
		v.push_back(w);
	}
	string email=v[v.size()-1];
	for(int i=0;i<v.size()-1;i++) 
		email+=v[i][0];
	email+="@ptit.edu.vn";
	cout<<email;
}
