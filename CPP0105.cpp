#include<bits/stdc++.h>
#include<iostream>
using namespace std;
#define ll long long
int check(ll n){
	while(n){
		int r=n%10;
		if(!(r==0||r==6||r==8)) 
		return 0;
		n/=10;
	}
	return 1;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		ll n;
		cin>> n;
		if(check(n))
		cout <<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	return 0;
}
