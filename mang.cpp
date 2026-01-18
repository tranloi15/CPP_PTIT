#include<bits/stdc++.h>
using namespace std;
int n,a[100],ok,k;
void ktao(){
	vector<int>prime(n,0);
}
void sinh(){
	int i=n;
	while(i>=1&&a[i]==1){
		a[i]=0;
		--i;
	}
	if(i==0) ok=0;
	else a[i]=1;
}
bool check(){
	int cnt=0;
	int dem=0;
	for(int i=1;i<=n;i++){
		if(a[i]==1)++dem;
		else {
			if(dem>k) return false;
			if(dem==k)++cnt;
			dem=0;
		}
	}
	if(dem>k) return false;
	if(dem==k)++cnt;
	return cnt==1;
}
int main(){
	cin>>n>>k;
	ok=1;
	ktao();
	while(ok){
		if(check()){
			for(int i=1;i<=n;i++){
			cout<<a[i];
			}
			cout<<endl;
		}
		sinh();
	}
}
