#include<bits/stdc++.h>
using namespace std;
bool cmp(string s,string t){
	string st=s+t;
	string ts=t+s;
	return st>ts;
}
int main(){
	string s,t;cin>>s>>t;
	cout<<cmp(s,t);
}
