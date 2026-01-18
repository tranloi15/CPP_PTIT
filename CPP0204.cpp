#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<int> isPrime(1e6 + 3, 1);
vector<int> prime;
void sieve()
{
    for (int i = 2; i * i <= 1e6 + 3; ++i)
        if (isPrime[i])
            for (int j = i * i; j < 1e6 + 3; j += i)
                isPrime[j] = 0;

    isPrime[0] = isPrime[1] = 0;
    for (int i = 2; i < 1e6 + 3; ++i)
        if (isPrime[i])
            prime.push_back(i);
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	sieve();
	while(t--){
		int l,r,cnt=0;cin>>l>>r;
		for(int i=l;i<=r;i++){
			if(isPrime[i]) cnt++;
		}
		cout<<cnt<<endl;
	}
}
