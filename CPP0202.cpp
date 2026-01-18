#include<bits/stdc++.h>
using namespace std;
#include<algorithm>
#define ll long long
int main(){
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		int a[n],min1=1e9,it;
		for(int i=0;i<n;i++) cin>>a[i];
		sort(a,a+n);
		for(int i=0;i<n-1;i++){
			it=abs(a[i]-a[i+1]);
			min1=min(min1,it);
		}
		cout<<min1<<endl;
		
	}
}
