#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	int t;cin>>t;
	cin.ignore();
	while(t--){
		string s;cin>>s;
		ll res=0;
		for(int i=0;i<s.length();i++){
			res= (2 * res + s[i] - '0') % 5;
		}
		if(res%5==0) cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
	
}
