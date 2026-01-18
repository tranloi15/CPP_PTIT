#include<bits/stdc++.h>
using namespace std;
int main(){
	// cho 1 mang chi duy nhat 1 phan tu co so lan xuat hien la le,=> tim
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) cin>>a[i];
	int ans=0;
	for(int i=0;i<n;i++){
		ans^=a[i];
	}
	cout<<ans<<endl;
}
