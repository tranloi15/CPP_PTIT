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
PhanSo tong(PhanSo p,PhanSo q){
	PhanSo k;
	k.tu=q.mau*p.tu+p.mau*q.tu;
	k.mau=q.mau*p.mau;
	rutgon(k);
	return k;
}
void in(PhanSo a){
	cout<<a.tu<<'/'<<a.mau;
}
int main() {
	struct PhanSo p,q;
	nhap(p);nhap(q);
	PhanSo t=tong(p,q);
	in(t);
	return 0;
}
