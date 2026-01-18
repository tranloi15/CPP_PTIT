#include<bits/stdc++.h>
using namespace std;
struct ThiSinh{ 
	string hoten;
	string ns;
	float m1,m2,m3,tong;
};
void nhap(ThiSinh &a){
	getline(cin,a.hoten);
	getline(cin,a.ns);
	cin>>a.m1>>a.m2>>a.m3;
	a.tong=a.m1+a.m2+a.m3;
}
void in(ThiSinh a){
	cout<<a.hoten<<' '<<a.ns<<' '<<fixed<<setprecision(1)<<a.tong;
}

int main(){
    struct ThiSinh A;
    nhap(A);
    in(A);
    return 0;
}
