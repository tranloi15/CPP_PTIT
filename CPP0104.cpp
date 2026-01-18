#include<bits/stdc++.h>
#include<iostream>
using namespace std;
#define ll long long
ll gt(int n){
	return n*gt(n-1);
}

int main(){
	int t;
	cin>>t;
	ll kq=0,gt=1;
	for(int i=1;i<=t;i++){
		gt*=i;
		kq+=gt;
	}
	cout <<kq<<endl;
	return 0;
}
