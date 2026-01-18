#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ll a,b,c;cin>>a>>b>>c;
	a=a/c+(a%c!=0);
	b=b/c+(b%c!=0);
	cout<<(ll)a*b<<endl;
	return 0;
}
