#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int MOD=1e9+7;
vector <ll> a(1001,0);
void fibo(){
	a[1]=a[2]=1;
	for(int i=3;i<=1000;i++){
		a[i]=a[i-1]+a[i-2];
		a[i]%=MOD;
	}
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	fibo();
	while(t--){
	    int n;cin>>n;
	    cout<<a[n]<<endl;
	}
}
