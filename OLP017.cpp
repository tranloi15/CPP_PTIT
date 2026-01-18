#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<bool> nto(1e7+1,true);
vector<int> primes;
void sang(){
	for(int i=2;i<=sqrt(1e7);i++){
		if(nto[i]){
			for(int j=i*i;j<=1e7;j+=i){
				nto[j]=false;
			}
		}
	}
	for (int i = 2; i <= 1e7; i++)
        if (nto[i]) primes.push_back(i);
}
void pt(ll n){
	map<ll,int>mp;
	for (int p : primes) {
        if (1LL * p * p > n) break;
        while (n % p == 0) {
            mp[p]++;
            n /= p;
        }
    }
    if(n>1) mp[n]++;
	for(auto x:mp){
		cout<<x.first<<' '<<x.second<<"\n";
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	sang();
	while(t--){
		ll n;cin>>n;
		pt(n);
	}
}
