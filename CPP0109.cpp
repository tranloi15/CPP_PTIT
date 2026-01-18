#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int check(int n ){
	int c=0,l=0;
	while(n){
		int r=n%10;
		if(r%2==0) c++;
		else l++;
		n/=10;
	}
	return l==c;
}
int main(){
	int t;
	cin>>t;
	if(t%2==0){
		int dem=0;
		for(int i=pow(10,t-1);i<pow(10,t);i++){
			if(check(i)){
				cout<<i<<" ";
				dem++;
			}
			if(dem==10) {
				cout<<endl;
				dem=0;
			}
		}
	}
	return 0;
}
