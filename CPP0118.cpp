#include<bits/stdc++.h>
using namespace std;
int nto(int n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return n>1;
}
int check(int n){
	int dem1=0,dem2=0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			dem1++;
			while(n%i==0){
				n/=i;
				dem2++;
			}
		}
	}
	if(n) {
		dem1++;
		
	}
	return dem==3;
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		cout<<check(n)<<endl;
	}
}
