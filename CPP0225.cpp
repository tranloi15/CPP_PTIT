#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		int n,s=0,tong=0;cin>>n;
		int a[n][n],h[101]={0},c[101]={0};
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				cin>>a[i][j];
				h[i]+=a[i][j];
				c[j]+=a[i][j];
			}
		}
		for(int i=0;i<n;i++) s=max(s,max(h[i],c[i]));
		int i=0,j=0;
		while(i<n&&j<n){
			int k=min(s-h[i],s-c[j]);
			a[i][j]+=k;
			h[i]+=k;
			c[j]+=k;
			tong+=k;
			if(h[i]==s) i++;
			if(c[j]==s) j++;
		}
		cout<<tong<<endl;
	}
}
