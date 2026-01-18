#include<bits/stdc++.h>
using namespace std;
// ki thuat lap trinh huong doi tuong:object oriented proframing :oop
//class: customer
//object nguyen van a
// data field truong du lieu,thuoc tinh
// method phuong thuc,hanh dong
//class account
// username,password,email
//check login
//change password
class SinhVien{
	string ten,ngaysinh,lop;
	double gpa;
	static string tentruong;//co dinh
public:
	SinhVien();
	//contructor day du 
	SinhVien(string name,string ns,string lop,double diem){
		ten=name;
		ngaysinh=ns;
		lop=lop;
		gpa=diem;
	}
	void nhapthongtin();
	void xuatthongtin();
	string getten();
	void settentruong(string tentruongmoi);
	string gettentruong();
	void setten(string newname);
	//destructor
	~SinhVien(){
		cout<<"Doi tuong duoc huy \n";
	}
	friend void inthongtin(SinhVien x);
};
void SinhVien::xuatthongtin() {
	cout<<ten<<" "<<ngaysinh<<" "<<lop<<" "<<gpa<<endl;
}
void SinhVien::nhapthongtin(){
	getline(cin,ten);
	cin>>ngaysinh>>lop>>gpa;
}
string SinhVien::getten(){
	return ten;
}
string SinhVien::gettentruong(){
	return tentruong;
}
void SinhVien::settentruong(string tentruongmoi){
	tentruong=tentruongmoi;
}
void inthongtin(SinhVien x){
	cout<<x.ten<<" "<<x.ngaysinh<<endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	SinhVien x;
	x.nhapthongtin();
	x.xuatthongtin();
	x.setten("Vu Van Thanh");
	x.xuatthongtin();
}
