#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) cin>>a[i];
		sort(a,a+n);
		int l=n/2;
		for(int i=0;i<l;i++){
			cout<<a[n-1-i]<<" "<<a[i]<<" ";
			if(i==l-1&&n%2==1){
				cout<<a[l];
				break;
			}
		}
		cout<<endl;
	}
}
