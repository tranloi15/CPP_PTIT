#include <bits/stdc++.h>
#define endl "\n"
//1  1  2  1  3  4  5  2  8
//0  1  2  4  5  8  12 17 19 27
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n,k,l,r;
		cin>>n>>k;
		int a[n+1];a[0]=0;
		for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
		}
		while(k--){
		cin>>l>>r;
		cout<<a[r]-a[l-1]<<endl;
		}
	}
}
