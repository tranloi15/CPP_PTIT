#include<bits/stdc++.h>
using namespace std;
using ll =long long;

int main(){
	int t;cin>>t;
	while(t--){
		int n;
		cin>>n;
		cin.ignore();
		string s,x;
		getline(cin,s);
		if(n==101)
		x="A,B,B,A,D,C,C,A,B,D,C,C,A,B,D";
		else if(n==102)
		x="A,C,C,A,B,C,D,D,B,B,C,D,D,B,B";
		float kq=0;
		for(int i=0;i<s.size();i+=2){
			if(s[i]==x[i] )kq+=10*1.0/15;
		}
		cout<<fixed<<setprecision(2)<<kq<<endl;
	}
}
