#include<bits/stdc++.h>
using namespace std;
#include<algorithm>
int main(){
	
	int t;cin>>t;
	while(t--){
		int n,s=1;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) cin>>a[i];
		sort(a,a+n);
		for(int i=0;i<n;i++){
			if(s==a[i]) s++;
		}
		cout<<s<<endl;
	}
}
