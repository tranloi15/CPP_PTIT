#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;cin>>n;
	cin.ignore();
	set<string> v;
	while(n--){
		string s;
		getline(cin,s);
		v.insert(s);
	}
	cout<<v.size()<<endl;
}
