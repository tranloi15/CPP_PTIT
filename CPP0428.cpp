#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		int a[n],b[m];
		for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<m;i++) cin>>b[i];
		int i=0,j=0;
		sort(a,a+n);
		sort(b,b+m);
		while(i<n&&j<m){
			if(a[i]<b[j]) {
				cout<<a[i]<<" ";
				i++;
			}
			else {
				cout<<b[j]<<' ';j++;
			}
		}
		while(i<n){
			cout<<a[i]<<' ';i++;
		}
		while(j<m){
			cout<<b[j]<<' ';j++;
		}
		cout<<endl;
	}
}
