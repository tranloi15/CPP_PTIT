#include<bits/stdc++.h>
using namespace std;
struct NhanVien{ 
	string id;
	string ten;
	string gt;
	string ns;
	string dd;
	string mso;
	string hd;
};
void nhap(NhanVien &a){
	scanf("\n");
	getline(cin,a.ten);
	getline(cin,a.gt);
	getline(cin,a.ns);
	getline(cin,a.dd);
	getline(cin,a.mso);
	getline(cin,a.hd);
}
string STT(int i)
{
    string r = to_string(i);
    while (r.length() < 5)
        r = '0' + r;
    return r;
}
void inds(NhanVien ds[],int n){
	for(int i = 0; i < n; i++) {
		cout << STT(i + 1) << " ";
		cout<<ds[i].ten<<" "<<ds[i].gt<<" "<<ds[i].ns<<" "<<ds[i].dd<<" "<<ds[i].mso<<" "<<ds[i].hd<<endl;
	}
}

int main(){
    struct NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i = 0; i < N; i++) nhap(ds[i]);
    inds(ds,N);
    return 0;
}
