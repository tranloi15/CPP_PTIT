#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main (){
	string s,w;
	getline(cin, s);
	cin>>w;
	s.replace(s.find(w),w.length(),"");
	cout<<s<<endl;
	//cach 2
	//int x=s.find(w);
	//s.erase(x,w.length());
	//cout<<s<<endl;
	
}

