#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    string s;
    cin >> s;
    ll ans = 0;
    ll cnt = 1;
    for (int i = 1; i < n; ++i) {
        if (s[i] == s[i - 1]) cnt++;
        else {
            ans += cnt * (cnt - 1) / 2;
            cnt = 1;
        }
    }
    ans += cnt * (cnt - 1) / 2; 
    cout << ans;
}

