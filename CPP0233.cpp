#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		int a[n][m],b[n*m],k=0;
		for(int i=0;i<n;i++){
			for(int j=0;j<m;j++) cin>>a[i][j];
		}
		int c1=m-1,c2=0,h1=n-1,h2=0;
		while(c2<=c1&&h1>=h2){
			for(int i=c2;i<=c1;i++) b[k++]=a[h2][i];
			++h2;
			for(int i=h2;i<=h1;i++) b[k++]=a[i][c1];
			--c1;
			if(c1>=c2){
				for(int i=c1;i>=c2;i--) b[k++]=a[h1][i];
				--h1;
			}
			if(h1>=h2){
				for(int i=h1;i>=h2;i--) b[k++]=a[i][c2];
				++c2;
			}
		}
		for(int i=n*m-1;i>=0;i--) cout<<b[i]<<" ";
		cout<<endl;
	}
}
