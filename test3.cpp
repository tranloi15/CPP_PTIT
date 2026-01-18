#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,x;cin>>n>>x;
	int a[n];
	map<int,int> mp;
	for(int i=0;i<n;i++) cin>>a[i];
	sort(a,a+n);
	for(int i=0;i<n;i++){
		if(binary_search(a+i,a+n,x+a[i])){
			cout<<'1'<<endl;return 0;
		}
	}
	cout<<'0'<<endl;
	
}
