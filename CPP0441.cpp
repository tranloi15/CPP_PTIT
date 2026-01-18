#include<bits/stdc++.h>
using namespace std;

int main(){
	int t;cin>>t;
	while(t--){
		int n,k;cin>>n>>k;
		int a[n],cnt=-1;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			if(a[i]==k&&cnt==-1) cnt=i+1;
		}
		cout<<cnt<<endl;
	}
}
