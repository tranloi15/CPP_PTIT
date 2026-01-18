#include<bits/stdc++.h>
using namespace std;
#define ll long long
void nto(ll n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			while(n%i==0){
				cout<<i<<" ";
				n/=i;
			}
		}
	}
	if(n>1) cout<<n;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		ll n;
		cin>>n;
		nto(n);
		cout<<endl;
	}
}
