#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		int a[n][n];
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				cin>>a[i][j];
			}
		}
		for (int i=0; i<n; i++){
			if (i%2!=0){ // le thi in phai sang trai
				for (int j=n-1; j>=0; j--){
					cout << a[i][j] << " ";
				}
			} else { // chan in trai sang phai
				for (int j=0; j<n; j++){
					cout << a[i][j] << " ";
				}
			}
		}
		cout << endl;
	}
}
