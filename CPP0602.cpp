#include<bits/stdc++.h>
using namespace std;
#define a() a;
class SinhVien {
public:
	string msv="B20DCCN001";
	string ten;
	string lop;
	string ns;
	float gpa;
	friend istream &operator>>(istream &is,SinhVien &a){
		// ham friend de nhap thong tin tu dau vao
		getline(is,a.ten);
		is >>a.lop>>a.ns>>a.gpa;
		if(a.ns[2]!='/') a.ns.insert(0,"0");//neu ngay chi co 1 so thi them 0 vao truoc
		if(a.ns[5]!='/') a.ns.insert(3,"0");
		return is; 
	}
	friend ostream &operator<<(ostream &os,SinhVien a){
		//ham de xuat thong tin sinh vien ra 
		os<<a.msv<<" "<<a.ten<<" "<<a.lop<<" "<<a.ns<<" "<<fixed<<setprecision(2)<<a.gpa;
		return os; 
	}
};
int main(){
    SinhVien a;
    cin >> a;
    cout << a;
    return 0;
}
