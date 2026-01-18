#include<bits/stdc++.h>
using namespace std;
class person{
private:
	string ten,diachi;
public:
	string getTen(){
		return ten;
	}
	string getDiachi(){
		return diachi;
	}
	void setTen(string ten){
		this->ten=ten;
	}
	void setDiachi(string diachi){
		this->diachi=diachi;
	}
	~person(){
		cout<<"ham huy cua lop preson!\n";
	}
};
class student:public person{
private:
	double gpa;
public:
	student(){
		cout<<"ham tao cua lop student!\n";
	}
	double getGpa(){
		return gpa;
	}
	void setGpa(double gpa){
		this->gpa=gpa;
	}
};
class employee:public person{
private:
	double salary;
public:
	double getSalary(){
		return salary;
	}
	void setSalary(double salary){
		this->salary=salary;
	}
};
int main(){
	student s;
	s.setTen("Ngyen Van Nam");
	s.setDiachi("Hai Duong");
	s.setGpa(3.5);
	cout<<s.getTen()<<' '<<s.getDiachi()<<' '<<s.getGpa()<<endl;
}
