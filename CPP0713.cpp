#include<bits/stdc++.h>
using namespace std;
int n,k,a[100],ok;
void ktao(){
	for(int i=1;i<=n;i++) a[i]=i;
}
void sinh(){
	// bat dau tu bit cuoi cung, va di tim bit 0 dau tien
	int i=n-1;
	while(i>=1&&a[i]>a[i+1]){
		--i;
	}
	if(i==0) ok=0;//cau hinh cuoi cung
	else {
		// di tim thang >a[i] trong doan [i+a,n]
		int j=n;
		while(a[i]>a[j]) --j;
		swap(a[i],a[j]) ;
		int l=i+1,r=n;
		while(l<r){
			swap(a[l],a[r]);
			++l;--r;
		}
	}
}
//next_permutation(a,a+n) hoan vi sau 
//prev_permutation(a,a+n) hoans vi truoc
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		cin>>n;
		ok=1;
		ktao();
		while(ok){
			for(int i=1;i<=n;i++){
				cout<<a[i];
			}
			cout<<' ';
			sinh();
		}
		cout<<endl;
	}
}
