#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string c;
		cin>>c;
		for(int i=0;i<c.length();i++){
			if(c[i]=='0'&&c[i+1]=='8'&&c[i+2]=='4')
			i+=2;
			else cout<<c[i];
		}
		cout<<endl;
	}
	return 0;
}
