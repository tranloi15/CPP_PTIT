#include<bits/stdc++.h>
#include<iostream>
using namespace std;
#define ll long long
int check(string n){
	int r=n.length()-1,l=0;
	while(l<=r){
		if(n[l]!=n[r]) return 0;
		l++;r--;
	}
	return 1;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		string n;
		cin>> n;
		if(check(n))
		cout <<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	return 0;
}
