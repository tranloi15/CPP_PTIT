#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		string c;
		cin>>c;
		int ok=1;
		for(int i=0;i<c.length()-1;i++){
			if(abs(c[i]-c[i+1])!=1) ok=0;
		}
		if(ok) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}
