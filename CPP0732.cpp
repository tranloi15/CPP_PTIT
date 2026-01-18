#include <bits/stdc++.h>
using namespace std;

void TC() {
    int n, a[1000];
    cin >> n;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    long long f[1000] = {0};
    for (int i = 0; i < n; ++i) {
        f[i] = a[i];
        for (int j = 0; j < i; ++j) {
            if (a[j] < a[i]) {
                f[i] = max(f[i], f[j] + a[i]);
            }
        }
    }
    cout << *max_element(f, f + n);
}

int main() {
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        TC();
        cout << endl;
    }
    return 0;
}
