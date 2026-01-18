#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		long long n;cin>>n;
		vector<long long>a(n);
		for(long long i=0;i<n;i++) cin>>a[i];
		sort(begin(a),end(a));
		int long long i=0,j=n-1;
		while(i<j){
			cout<<a[i]<<' '<<a[j]<<' ';
			i++;j--;
		}
		if(i==j) cout<<a[i];
		cout<<endl;
	}
}
