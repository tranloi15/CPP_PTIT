#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[10000]={};
void check(ll n,ll k){
	int m=0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			while(n%i==0){
				a[m++]=i;
				n/=i;
			}
		}
	}
	if(n>1) a[m++]=n;
	if(k>m) cout<<"-1\n";
	else cout<<a[k-1]<<endl;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		ll n,k;
		cin>>n>>k;
		check(n,k);
	}
}
