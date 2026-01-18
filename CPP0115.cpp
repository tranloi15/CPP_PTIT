#include<bits/stdc++.h>
using namespace std;
void solve(int n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			int dem=0;
			while(n%i==0){
				n/=i;
				dem++;
			}
			cout<<i<<" "<<dem<<" ";	
		}
	}
	if(n>1) cout<<n<<" "<<"1";
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		solve(n);
		cout<<endl;
	}
}
