#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define fi first
#define se second

int sosv = 0;

struct  SinhVien
{
    int id;
    string msv, ten, lop;
    float a, b, c;
};

bool cmp(SinhVien a, SinhVien b) {
    return a.ten < b.ten;
}

void nhap(SinhVien &p) {
    cin.ignore();
    p.id = ++sosv;
    getline(cin, p.msv);
    getline(cin , p.ten);
    getline(cin, p.lop);
    cin >> p.a >> p.b >> p.c;
} 

void sap_xep(SinhVien ds[], int n) {
    sort(ds, ds + n, cmp);
}

void in_ds(SinhVien ds[], int n) {
    for(int i = 0;i< n;i++) {
        cout  << i + 1 << ' ' << ds[i].msv << ' ' << ds[i].ten << ' ' << ds[i].lop << ' ' << fixed << setprecision(1) << ds[i].a <<
        ' ' << ds[i].b << ' ' << ds[i].c << endl;
    }
}


int main(){
    int n;
    cin >> n;
    struct SinhVien *ds = new SinhVien[n];
    for(int i = 0; i < n; i++) {
    	nhap(ds[i]);
	}
	sap_xep(ds, n);
    in_ds(ds,n);
    return 0;
}

