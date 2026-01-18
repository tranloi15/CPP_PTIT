#include<bits/stdc++.h>
using namespace std;
#include<algorithm>
int main(){
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) cin>>a[i];
	sort(a,a+n);
	cout<<a[0]<<' ';
	for(int i=0;i<n-1;i++){
		if(a[i+1]!=a[i]) cout<<a[i+1]<<' ';
	}
}
