#include<bits/stdc++.h>
using namespace std;
class NhanVien{
public:
	string mnv="00001";
	string ten,gt,ns,dc,mth,ng;
	friend istream &operator>>(istream &is,NhanVien &a){
		getline(is,a.ten);
		is>>a.gt>>a.ns;
		is.ignore();
		getline(is,a.dc);
		is>>a.mth>>a.ng;
		return is;
	}
	friend ostream &operator<<(ostream &os,NhanVien a){
		os<<a.mnv<<" "<<a.ten<<" "<<a.gt<<" "<<a.ns<<" "<<a.dc<<" "<<a.mth<<" "<<a.ng;
		return os;
	}
};
int main(){
    NhanVien a;
    cin >> a;
    cout << a;
    return 0;
}
