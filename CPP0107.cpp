#include<bits/stdc++.h>
#include<iostream>
using namespace std;
#define ll long long


int main(){
	int t;
	cin>>t;
	while(t--){
		int a;
		cin>>a;
		cin.ignore();
		string s,x;
		getline(cin,s);
		if(a==101)
		x="A,B,B,A,D,C,C,A,B,D,C,C,A,B,D";
		else if(a==102)
		x="A,C,C,A,B,C,D,D,B,B,C,D,D,B,B";
		float kq=0;
		for(int i=0;i<s.length();i+=2){
			if(s.at(i)==x.at(i))
			kq+=10*1.0/15;
		}
		cout<<fixed<<setprecision(2)<<kq<<endl;
	}
	return 0;
}
