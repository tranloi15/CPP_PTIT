#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

string Minus(string a, string b)
{
    int len = max(a.length(), b.length());
    while (a.length() < len)
        a = "0" + a;
    while (b.length() < len)
        b = "0" + b;

    if (a < b)
        swap(a, b);

    string res = "";
    int remember = 0;
    for (int i = len - 1; i >= 0; i--)
    {
        int digit = (a[i] - '0') - (b[i] - '0') - remember;
        if (digit < 0)
        {
            remember = 1;
            digit += 10;
        }
        else
            remember = 0;
        res = char(digit + '0') + res;
    }
    return res;
}

void TC()
{
    string a, b;
    cin >> a >> b;
    cout << Minus(a, b) << endl;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
        TC();
    return 0;
}
