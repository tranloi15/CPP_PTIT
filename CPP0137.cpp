#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<bool> nto(1e6+1,false);
void sang(){
	for(int i=2;i<=1e6;i++){
		nto[i]=true;
	}	
	for(int i=2;i<=sqrt(1e6);i++){
		if(nto[i]){
			for(int j=i*i;j<=1e6;j+=i){
				nto[j]=false;
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	sang();
	while(t--){
		ll a,b,dem=0;
		cin>>a>>b;
		a=sqrt(a);b=sqrt(b);
		for(int i=a;i<=b;i++){
			if(nto[i]) ++dem;
		}
		cout<<dem<<endl;
	}
}
