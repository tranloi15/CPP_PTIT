#include <bits/stdc++.h>
using namespace std;
struct NV
{
    int stt;
    string msv, ten, lop, email, cty;

    void input() {
        getline(cin, msv);
        getline(cin, ten);
        getline(cin, lop);
        getline(cin, email);
        getline(cin, cty);
    }

    void output() {
        cout << stt << " " << msv << " " << ten << " " << lop << " " << email << " " << cty << endl;
    }
};

bool cmp(NV a, NV b)
{
    return a.msv < b.msv;
}
int main()
{
    int n;
    cin >> n;
    cin.ignore();
    NV a[n];
    for (int i = 0; i < n; ++i) {
        a[i].stt = i + 1;
        a[i].input();
    }
    sort(a, a + n, cmp);
    int q;
    cin >> q;
    while (q--) {
        string s;
	    cin >> s;
	    for (int i = 0; i < n; ++i) {
	        if (a[i].cty == s)
	            a[i].output();
	    }
    }
    return 0;
}
