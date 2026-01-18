#include <bits/stdc++.h>
using namespace std;
using ll=long long;
struct PhanSo{
	ll tu,mau;
};
void rutgon(PhanSo &a){
	ll c=__gcd(a.tu,a.mau);
	a.tu/=c;
	a.mau/=c;
}
PhanSo cong(PhanSo a,PhanSo b){
	PhanSo c;
	ll d=__gcd(a.mau,b.mau);
	d=a.mau*b.mau/d;
	c.mau=d;
	c.tu=a.tu*d/a.mau+b.tu*d/b.mau;
	rutgon(c);
	return c;
}
PhanSo nhan(PhanSo a,PhanSo b){
	PhanSo c;
	c.tu=a.tu*b.tu;
	c.mau=a.mau*b.mau;
	rutgon(c);
	return c;
}
void process(PhanSo a,PhanSo b){
	rutgon(a);
	rutgon(b);
	PhanSo c=cong(a,b);
	//cout<<c.tu<<"/"<<c.mau<<endl;
	c=nhan(c,c);
	PhanSo d=nhan(a,b);
	d=nhan(d,c);
	cout<<c.tu<<"/"<<c.mau<<" "<<d.tu<<"/"<<d.mau<<endl;
}
int main(){
	int t;
	cin >> t;
	while (t--) {
		PhanSo A;
		PhanSo B;
		cin >> A.tu >> A.mau >> B.tu >> B.mau;
		process(A, B);
	}
}
