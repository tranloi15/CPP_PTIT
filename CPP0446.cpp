#include<bits/stdc++.h>
using namespace std;

int main(){
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++)cin>>a[i];
		int res1 = INT_MAX; 
		int res2; 
		for(int i = 0; i < n - 1; i++) {
			for(int j = i + 1; j < n; j++) {
				if(abs(a[i] + a[j]) < res1) {
				res1 = abs(a[i] + a[j]);
				
				res2 = a[i] + a[j];
				}
			}
		}
		cout << res2 << endl;
	}
}
