#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
using ll=long long;

struct PhanSo{ 
	ll tu;
	ll mau;
};
void nhap(PhanSo &a){
	cin>>a.tu>>a.mau;
}
void rutgon(PhanSo &a){
	ll g = __gcd(a.tu,a.mau);;
	a.tu/=g;
	a.mau/=g;
}
void in(PhanSo a){
	cout<<a.tu<<'/'<<a.mau;
}
int main() {
	struct PhanSo p;
	nhap(p);
	rutgon(p);
	in(p);
	return 0;
}
