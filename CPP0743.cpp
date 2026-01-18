#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
	    string s,w;
	    getline(cin,s);
	    stringstream ss(s);
	    vector<string> v;
	    while(ss>>w){
	    	v.push_back(w);
		}
		for(int i=v.size()-1;i>=0;i--) cout<<v[i]<<" ";
		cout<<endl;
	}
}
