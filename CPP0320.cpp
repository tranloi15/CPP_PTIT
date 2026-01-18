#include<bits/stdc++.h>
using namespace std;
void check(string a){
	int b[10]={};
	if(a[0]=='0'){
		cout<<"INVALID\n";return;
	}
	for(int i=0;i<a.size();i++){
		if(!isdigit(a[i])) {
			cout<<"INVALID\n";return;
		}
		b[a[i]-'0']++;
	}
	for(int i=0;i<10;i++ ){
		if(b[i]==0){
			cout<<"NO\n";return;
		}
	}
	cout<<"YES\n";return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		string s;cin>>s;
		check(s);
	}
}
