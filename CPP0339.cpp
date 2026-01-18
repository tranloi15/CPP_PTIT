#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;cin>>t;
	while(t--){
		string a;
		cin>>a;
		int n=a.size(),s=a.size();
		int b[26]={};
		for(int i=0;i<n;i++){
			a[i]-='a';
			b[a[i]]++;
		}
		for(int i=0;i<26;i++)
			s+=b[i]*(b[i]-1)/2;//C(b[i],2)
		cout<<s<<endl;
	}
}
