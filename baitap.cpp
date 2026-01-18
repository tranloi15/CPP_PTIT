#include<bits/stdc++.h>
using namespace std;
int n,k,ok,a[100];
 
void ktao(){
	for(int i=1;i<=n;i++) a[i]=0;
}

void sinh(){
	int i=n;
	while(i>=1&&a[i]==1){
		a[i]=0;
		i--;
	}
	if(i==0) ok=0;
	else a[i]=1;
}

bool check(){
	int dem=0,cnt=0;
	for(int i=1;i<=n;i++){
		if(a[i]==1) dem++;
		else {
			if(dem>k) return false;
			if(dem==k) cnt++;
			dem=0;
		}
	}
	return cnt==1;
}

int main(){
	cin>>n>>k;
	ok=1;
	while(ok){
		if(check()){
			for(int i=1;i<=n;i++){
				if(a[i]==0)cout<<"A";
				else cout<<"B";
			}
			cout<<endl;
		}
		sinh();
	}	
}
