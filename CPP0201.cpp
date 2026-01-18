#include<bits/stdc++.h>
#define ll long long
#include<algorithm>
using namespace std;
int main(){
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		ll a[n],min1=1e9;
		for(int i=0;i<n;i++) cin>>a[i];
		sort(a,a+n);
		for(int i=0;i<n-1;i++){
			ll it=abs(a[i]-a[i+1]);
			min1=min(min1,it);
		}
		cout<<min1<<endl;
	}
}
