#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<ll> a(93,0);
void fibo(){
	a[1]=a[2]=1;
	for(int i=3;i<=92;i++){
		a[i]=a[i-1]+a[i-2];
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	fibo();
	while(t--){
		ll n;cin>>n;
		if(binary_search(a.begin(),a.end(),n)) 
		cout<<"YES\n";
		else cout<<"NO\n";
	}
}
