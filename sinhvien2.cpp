#include<bits/stdc++.h>
using namespace std;
using ll=long long;

class sinhvien{
private:
	string ma,ten,lop,ngaysinh;
	double gpa;
public:
	sinhvien(int stt,string ten,string lop,string ngaysinh,double gpa){
		ma="SV";
		if(stt<10)ma=ma+"00"+to_string(stt);
		else if(stt<100) ma=ma+"0"+to_string(stt);
		else ma+=to_string(stt);
		this->ten=ten;
		this->lop=lop;
		this->ngaysinh=ngaysinh;
		if(this->ngaysinh[2]!='/') this->ngaysinh="0"+this->ngaysinh;
		if(this->ngaysinh[5]!='/') this->ngaysinh.insert(3,"0");
		this->gpa=gpa;
	}
	
	void in(){
		cout<<ma<<' '<<ten<<' '<<lop<<' '<<ngaysinh<<' '<<fixed<<setprecision(2)<<gpa<<endl;
	}
};
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;cin>>n;
	for(int i=1;i<=n;i++){
		cin.ignore();
		string ten;getline(cin,ten);
		string lop,ns;double diem;
		cin>>lop>>ns>>diem;
		sinhvien x(i,ten,lop,ns,diem);
		x.in();
	}
}
