#include<bits/stdc++.h>
using namespace std;
struct SinhVien{ 
	string msv;
	string ten;
	string lop;
	string ns;
	float gpa;
};
void nhap(SinhVien &a){
	getline(cin,a.ten);
	getline(cin,a.lop);
	getline(cin,a.ns);
	if(a.ns[2]!='/') a.ns='0'+a.ns;
	if(a.ns[5]!='/') a.ns.insert(3,"0");
	cin>>a.gpa;
}
void in(SinhVien a){
cout<<"B20DCCN001 "<<a.ten<<" "<<a.lop<<" "<<a.ns<<" "<<fixed<<setprecision(2)<<a.gpa<<endl;
}

int main(){
    struct SinhVien A;
    nhap(A);
    in(A);
    return 0;
}
