#include<bits/stdc++.h>
using namespace std;
string multiply(string num1,string num2){
	vector<int>a(num1.size()+num2.size(),0);
	int n=0;//nho
	for(int i=num1.size()-1;i>=0;i--){
		for(int j=num2.size()-1;j>=0;j--){
			a[i+j+1]+=(num1[i]-'0')*(num2[j]-'0')+n;
			n=a[i+j+1]/10;//a[i+j]+=a[i+j+1];
			a[i+j+1]%=10;
		}
		a[i]+=n;
		n=0;
	}
	string res;
	int idx=0;
	while(idx<a.size()&&a[idx]==0) idx++;
	for(int i=idx;i<a.size();i++) res+=a[i]+'0';
	return (res.size()==0) ? "0":res;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		string s1,s2;cin>>s1>>s2;
		cout<<multiply(s1,s2)<<endl;
	}
}
