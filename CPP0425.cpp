#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		int n,j=0;cin>>n;
		vector<int> a(n),b(n);
		for(int i=0;i<n;i++) cin>>a[i];
		sort(a.begin(),a.end());
		for(int i=0;i<n;i+=2) b[i]=a[j++];
		for(int i=1;i<n;i+=2) b[i]=a[j++];
		for(int i=0;i<j;i++) cout<<b[i]<<" ";
		cout<<endl;
	}
}
