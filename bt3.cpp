#include<bits/stdc++.h>
using namespace std;
int main(){
	ifstream in;
	in.open("DATA.in");
	set<string>a;
	string n;
	while(in>>n){
		a.insert(n);
	}
	in.close();
	for(auto i:a){
		cout<<i<<endl;
	}
	return 0;
}
