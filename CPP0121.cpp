#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll GCD(ll a,ll b){
	if(b==0) return a;
	return GCD(b,a%b);
}
ll LCM(ll a,ll b){
	return a/GCD(a,b)*b;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		cout<<LCM(a,b)<<" "<<GCD(a,b)<<endl;
	}
}
