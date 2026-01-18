#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	string a=""; 
	while(cin>>s){
		int b=s.size();
		if(b>a.size()) a=s;
	}
	cout<<a<<"-"<<a.size()<<endl;
}
