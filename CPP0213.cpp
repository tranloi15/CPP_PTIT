#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<ll> Fibo(93,0);
void fibo(){
	Fibo[1]=Fibo[2]=1;
	for(int i=3;i<93;i++){
		Fibo[i]=Fibo[i-1]+Fibo[i-2];
	}
}
int check(ll n){
	for(int i=0;i<93;i++){
		if(Fibo[i]==n) return 1;
	}
	return 0;
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	fibo();
	while(t--){
		int n;cin>>n;
		vector<ll>a(n);
		for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<n;i++){
			if(check(a[i])) cout<<a[i]<<" ";
		}
		cout<<endl;
	}
}
