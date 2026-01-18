#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void TC() {
    ll n, m;
    cin >> n >> m;

    ll sum = n * (n + 1) / 2;
    ll a = (sum + m) / 2;
    ll b = sum - a;

    if (a - b == m && __gcd(a, b) == 1) cout << "Yes";
    else cout << "No";
}

int main() {
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        TC();
        cout << "\n";
    }
    return 0;
}
