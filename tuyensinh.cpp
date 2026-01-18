#include<bits/stdc++.h>
using namespace std;
using ll=long long;

class sinhvien{
private:
	string ma,ten;
	double toan,ly,hoa;
public:
	void nhap(){
		cin>>ma;cin.ignore();
		getline(cin,ten);
		cin>>toan>>ly>>hoa;
	}
	void in(){
		cout<<ma<<" "<<ten<<" ";
		int kv=ma[2]-'0';
		double tong=toan+ly+hoa;
		if(kv==1) tong+=0.5;
		else if(kv==2) tong+=1.0;
		else tong+=2.5;
		cout<<kv<<" ";
		if(tong==(int)tong) cout<<(int)tong<<" ";
		else
		cout<<fixed<<setprecision(1)<<tong<<" ";
		if(tong>=25) cout<<"trung tuyen\n";
		else cout<<"truot\n";
	}
};
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	sinhvien x;
	x.nhap();
	x.in();
}
