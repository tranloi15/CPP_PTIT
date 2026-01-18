#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;cin>>t;
	while(t--){
		int n,k;cin>>n>>k;
		int a[n],cnt[1001]={0},dem=0;
		for(int i=0;i<n;i++) {
			cin>>a[i];
			if((k - a[i])>=0) cnt[k-a[i]]++;
		}
		for(int i=0;i<n;i++) {
			if(cnt[a[i]]) dem++;
		}
		cout<<dem<<endl;
	}
}

