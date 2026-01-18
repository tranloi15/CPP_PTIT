#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int c=1e9+7;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n,x;cin>>n>>x;
		int a[n];
		ll kq=0;
		for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<n;i++){
			kq = (kq * x + a[i]) % c;//res = (((a0 * x + a1) * x + a2) * x + ...) mod c
		}
		cout<<kq<<endl;
	}
}
