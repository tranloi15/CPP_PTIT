#include<bits/stdc++.h>

using namespace std;
int main(){
	int t;cin>>t;
	while(t--){
		string c;cin>>c;
		map<char,int> m;
		for(auto x:c) m[x]++;
		for(char x:c){
			if(m[x]==1) cout<<x;
		}
		cout<<endl;
	}
}
