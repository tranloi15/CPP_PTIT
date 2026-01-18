#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;cin>>t;
	cin.ignore();
	while(t--){
		string s,w;
		getline(cin,s);
		stringstream ss(s);
		string token;
		int n=0,c=0,l=0;
		while(ss>>w){
			int x=stoi(w);
			if(x%2==0) c++;
			else l++;
		}
		n=c+l;
		if((n%2==0&&c>l)||(n%2==1&&l>c))
			cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}
