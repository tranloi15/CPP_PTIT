#include<bits/stdc++.h>

using namespace std;
int main(){
	int t;cin>>t;
	while(t--){
		int n,dem=0;cin>>n;
		int a[n];
		map <int, int> m;
		for(int &x:a){
			cin>>x;
			m[x]++;
		}
		for(auto x:m)
		if(x.second>1) dem+=x.second;
		cout<<dem<<endl;
	}
}
