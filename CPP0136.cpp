#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<int> a(1000005,0);
vector<long long> b;
void sang(){
	for(long long i=2;i<=1000001;i++){
		if(a[i]==0){
			for(long long j=i*i;j<=1000001;j+=i) a[j]=1;
			b.push_back(i);
		}
	}
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	sang();
	while(t--){
		ll n,dem=0;cin>>n;
		while(b[dem]<=sqrt(n)){
			dem++;
		}
		cout<<dem<<endl;
	}
}
