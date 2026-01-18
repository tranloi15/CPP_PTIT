#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,k=0; cin >> n;
    vector<int> a(n*n);
    for(int i=0;i<n*n;i++) cin>>a[i];	    sort(a.begin(),a.end());
	int b[n][n]={0};
    int c1=n-1,c2=0,h1=n-1,h2=0;
    while(c2<=c1&&h2<=h1){
    	for(int i=c2;i<=c1;i++) b[h2][i]=a[k++];
    	h2++;
    	for(int i=h2;i<=h1;i++) b[i][c1]=a[k++];
	    c1--;
		if(c2<=c1){
	    	for(int i=c1;i>=c2;i--) b[h1][i]=a[k++];
	    	h1--;
		}
		if(h2<=h1){
	    	for(int i=h1;i>=h2;i--) b[i][c2]=a[k++];
	    	c2++;
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++) cout<<b[i][j]<<' ';
		cout<<endl;
	}
	cout<<endl;
}
