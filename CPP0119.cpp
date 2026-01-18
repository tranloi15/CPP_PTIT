#include<bits/stdc++.h>
using namespace std;
int nto(int n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return n>1;
}
int check(int n){
	int dem=0;
	for (int i = 1; i <= sqrt(n); ++i)
    {
        if (n % i == 0)
        {
            if (i % 2 == 0)
                dem++;
            if ((n / i) % 2 == 0 && i * i != n)
                dem++;
        }
    }
	return dem;
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		cout<<check(n)<<endl;
	}
}
