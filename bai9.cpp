#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		int n,k;cin>>n>>k;
		int a[n];
		for(ll i=0;i<n;i++) cin>>a[i];
		int pos=-1;
		for(int i=0;i<n;i++){
			if(a[i]==k) {
				pos=i+1;
				break;
			}
		}
		cout<<pos<<endl;
	}
}
