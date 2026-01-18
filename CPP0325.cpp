#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int t;cin>>t;
	cin.ignore();
	while(t--){
		string s;cin>>s;
		ll res=0;// so chia het cho 11 neu do check lech vi tri chan voi le chia het cho 11
		for(int i=0;i<s.length();++i){
			s[i]=s[i]-'0';
			if(i%2==0) res+=s[i];
			else res-=s[i];
		}
		if(res%11==0) cout<<"1"<<endl;
		else cout<<"0"<<endl;
	}
}
