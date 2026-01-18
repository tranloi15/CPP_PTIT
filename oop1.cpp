#include<bits/stdc++.h>
using namespace std;
class SV{
private:
	string name,ngaysinh;
	double d1,d2,d3;
public:
	friend istream& operator>>(istream &in,SV &x){
		getline(cin,x.name);
		cin>>x.ngaysinh>>x.d1>>x.d2>>x.d3;
		return in;
	}
	friend ostream& operator<<(ostream &out,SV x){
		out<<x.name<<" "<<x.ngaysinh<<" "<<fixed<<setprecision(1)<<(x.d1+x.d2+x.d3)<<endl;
	}
	bool operator <(SV khac){
		return (this->d1+this->d2+this->d3)<(khac.d1+khac.d2+khac.d3);
	}
	SV operator +(SV khac){
		SV moi;
		moi.name="Ten moi";moi.ngaysinh="22/12/2022";
		moi.d1=this->d1+khac.d1;
		moi.d2=this->d2+khac.d2;
		moi.d3=this->d3+khac.d3;
		return moi;
	}
};
