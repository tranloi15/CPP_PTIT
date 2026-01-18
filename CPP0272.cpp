#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
using ll=long long;
void TC()
{
    int n;
    cin >> n;
    ll a[n];
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    ll h = a[0], g = a[0];
    for (int i = 1; i < n; ++i) {
        h = h * a[i] % mod;
        g = __gcd(g, a[i]);
    }
    ll res = 1;
    for (int i = 1; i <= g; ++i) {
        res = res * h % mod;
    }
    cout << res << endl;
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
