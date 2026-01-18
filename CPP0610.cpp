#include<bits/stdc++.h>
using namespace std;
using ll=long long;
class PhanSo{
private:
	ll tu,mau;
public:
	PhanSo(ll t,ll m){
		tu=t;
		mau=m;
	}
	void rutgon(){
		ll uc=__gcd(tu,mau);
		tu/=uc;
		mau/=uc;
	}
	friend istream &operator>>(istream &in,PhanSo &a){
		in>>a.tu>>a.mau;
		return in;
	}
	friend ostream &operator<<(ostream &out,PhanSo a){
		out<<a.tu<<"/"<<a.mau;
		return out;
	}
	PhanSo operator + (PhanSo b){
    PhanSo res(tu*b.mau+b.tu*mau, mau*b.mau);
    res.rutgon();
    return res;
}

};

int main() {
	PhanSo p(1,1), q(1,1);
	cin >> p >> q;
	cout << p + q;
	return 0;
}
