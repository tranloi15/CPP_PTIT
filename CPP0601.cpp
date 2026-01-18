#include<bits/stdc++.h>
using namespace std;
class SinhVien{ 
	private:
		string msv;
		string ten;
		string lop;
		string ns;
		float gpa;
	public:
		void nhap(){
			getline(cin,ten);
			getline(cin,lop);
			getline(cin,ns);
			if(ns[2]!='/') ns='0'+ns;
			if(ns[5]!='/') ns.insert(3,"0");
			cin>>gpa;
		}
		void xuat(){
			cout<<"B20DCCN001 "<<ten<<" "<<lop<<" "<<ns<<" "<<fixed<<setprecision(2)<<gpa<<endl;
		}
};



int main(){
    struct SinhVien a;
    a.nhap();
    a.xuat();
    return 0;
}
