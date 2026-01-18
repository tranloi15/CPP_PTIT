#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		string a;
		cin>>a;
		int n=a.size(),s=0,ss=0;
		for(int i=0;i<n;i++){
			if(!isdigit(a[i])){
				s=max(s,ss);
				ss=0;
			}
			else ss=ss*10+a[i]-'0';
		}
		s=max(s,ss);
		cout<<s<<endl;
	}
}
