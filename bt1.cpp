#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int d=1;
string chuan(string str){
	string s,res="";
	stringstream ss(str);
	while(ss>>s){
		for(int i=0;i<s.size();i++) s[i]=tolower(s[i]);
		s[0]=toupper(s[0]);
		res+=s+' ';
	}
	res.pop_back();
	return res;
}
class NhanVien{
public: 
	int mnv;
	string ten,gt,ns,dc,mst,nkhd;
	friend istream &operator >>(istream &in,NhanVien &a){
		scanf("\n");
		a.mnv=d++;
		getline(in,a.ten);
		getline(in,a.gt);
		getline(in,a.ns);
		getline(in,a.dc);
		getline(in,a.mst);
		getline(in,a.nkhd);
		if(a.ns[2]!='/') a.ns='0'+a.ns;
		if(a.ns[5]!='/') a.ns.insert(3,"0");
		return in;
	}
	friend ostream &operator<<(ostream &os,NhanVien a){
		os<<setw(5)<<setfill('0')<<a.mnv<<' '<<a.ten<<' '<<a.gt<<' '<<a.ns<<' '<<a.dc<<" "<<a.mst<<' '<<a.nkhd<<endl;
		return os;
	}
};
bool cmp(NhanVien a,NhanVien b){
	string na=a.ns.substr(6,4)+a.ns.substr(0,2)+a.ns.substr(3,2);
	string nb=b.ns.substr(6,4)+b.ns.substr(0,2)+b.ns.substr(3,2);
	return na<nb;
}
void sapxep(NhanVien ds[],int n){
	sort(ds,ds+n,cmp);
}
int main(){
    NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i=0;i<N;i++) cin >> ds[i];
    sapxep(ds, N);
    for(i=0;i<N;i++) cout << ds[i];
    return 0;
}
//3
//Nguyen Van A
//Nam
//10/22/1982
//Mo Lao-Ha Dong-Ha Noi
//8333012345
//31/12/2013
//Ly Thi B
//Nu
//10/15/1988
//Mo Lao-Ha Dong-Ha Noi
//8333012346
//22/08/2011
//Hoang Thi C
//Nu
//04/02/1981
//Mo Lao-Ha Dong-Ha Noi
//8333012347
//22/08/2011
