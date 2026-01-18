#include <bits/stdc++.h>

using namespace std;
using ll=long long;
ll du(string a,ll b){
	ll res=0;
    for(int i=0;i<a.size();i++)
        res=(res*10+a[i]-'0')%b;
    return res;
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		string a;
		ll b;
		cin>>a>>b;
		cout<<du(a,b)<<endl;
	}
}
