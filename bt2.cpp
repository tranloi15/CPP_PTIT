#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int cntkh = 1, cntmh = 1, cnthd = 1;

class KhachHang;
class MatHang;
class HoaDon;

map<string, KhachHang> KH;
map<string, MatHang> MH;

class KhachHang{
public:
    string mkh, ten, gt, ns, add;
    friend class HoaDon;
    friend istream &operator>>(istream &is, KhachHang &a){
        cin.ignore();
        if(cntkh < 10) a.mkh = "KH00" + to_string(cntkh++);
        else a.mkh = "KH0" + to_string(cntkh++);
        getline(is, a.ten);
        getline(is, a.gt);
        getline(is, a.ns);
        getline(is, a.add);
        KH[a.mkh] = a;
        return is;
    }
};

class MatHang{
public:
    string mmh, tenmh, dvt;
    ll mua, ban;
    friend class HoaDon;
    friend istream &operator>>(istream &is, MatHang &a){
        if(cntmh < 10) a.mmh = "MH00" + to_string(cntmh++);
        else a.mmh = "MH0" + to_string(cntmh++);
        cin.ignore();
        getline(is, a.tenmh);
        getline(is, a.dvt);
        cin >> a.mua >> a.ban;
        MH[a.mmh] = a;
        return is;
    }
};

class HoaDon{
public:
    string mhd, mkh, mmh;
    ll sl;
    friend istream &operator>>(istream &is, HoaDon &a){
        if(cnthd < 10) a.mhd = "HD00" + to_string(cnthd++);
        else a.mhd = "HD0" + to_string(cnthd++);
        is >> a.mkh >> a.mmh >> a.sl;
        return is;
    }
    friend ostream &operator<<(ostream &os, HoaDon &a){
        os << a.mhd << " "
           << KH[a.mkh].ten << " "
           << KH[a.mkh].add << " "
           << MH[a.mmh].tenmh << " "
           << MH[a.mmh].dvt << " "
           << MH[a.mmh].mua << " "
           << MH[a.mmh].ban << " "
           << a.sl << " "
           << MH[a.mmh].ban * a.sl << endl;
        return os;
    }
};

int main(){
    KhachHang dskh[25];
    MatHang dsmh[45];
    HoaDon dshd[105];

    int n, m, k;
    cin >> n;
    for(int i = 0; i < n; i++) cin >> dskh[i];

    cin >> m;
    for(int i = 0; i < m; i++) cin >> dsmh[i];

    cin >> k;
    for(int i = 0; i < k; i++) cin >> dshd[i];

    for(int i = 0; i < k; i++) cout << dshd[i];
    return 0;
}

