#include<bits/stdc++.h>
using namespace std;
struct NhanVien{ 
	string ten;
	string gt;
	string ns;
	string dd;
	string mso;
	string hd;
};
void nhap(NhanVien &a){
	getline(cin,a.ten);
	getline(cin,a.gt);
	getline(cin,a.ns);
	if(a.ns[2]!='/') a.ns='0'+a.ns;
	if(a.ns[5]!='/') a.ns.insert(3,"0");
	getline(cin,a.dd);
	getline(cin,a.mso);
	getline(cin,a.hd);
	if(a.hd[2]!='/') a.hd='0'+a.hd;
	if(a.hd[5]!='/') a.hd.insert(3,"0");
}
void in(NhanVien a){
cout<<"00001 "<<a.ten<<" "<<a.gt<<" "<<a.ns<<" "<<a.dd<<" "<<a.mso<<" "<<a.hd;
}

int main(){
    struct NhanVien a;
    nhap(a);
    in(a);
    return 0;
}
