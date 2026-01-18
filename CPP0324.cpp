#include <bits/stdc++.h>
using namespace std;
using ll=long long ;
ll mod(string s, ll m)
{
    ll r = 0;
    for (auto x : s) {
        r = r * 10 + (x - '0');
        r %= m;
    }
    return r;
}

ll Pow(ll a, ll b, ll m)
{
    if (b == 0) return 1;
    if (b == 1) return a % m;
    ll t = Pow(a, b / 2, m);
    ll r = (t%m)*(t%m) % m;
    if (b % 2 == 0) return r;
    return (r%m)*(a%m) % m;
}

void TC()
{
    string a;
    ll b, m;
    cin >> a >> b >> m;
    ll x = mod(a, m);
    cout << Pow(x, b, m) << endl;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        TC();
    }
    return 0;
}
