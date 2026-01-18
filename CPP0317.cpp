#include<bits/stdc++.h>
using namespace std;
void check(string s){
	int l=0,r=s.length()-1;
	while(l<r){
		if((s[l]-'0')%2==1) {
			cout<<"NO"<<endl;
			return;
		}
		if(s[l]!=s[r]) {
			cout<<"NO"<<endl;
			return;
		}
		l++;r--;	
	}
	cout<<"YES"<<endl;
}
int main(){
	int t;cin>>t;
	while(t--){
		string s;
		cin>>s;
		check(s);
	}
}
