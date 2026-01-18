#include <bits/stdc++.h>
using namespace std;

void TC() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    map<int, int> dd;
    for (int &x : a) cin >> x;
    for (int &x : b) {
        cin >> x;
        dd[x] = 1;
    }

    vector<int> re;
    for (int x : a) {
        if (dd[x] >= 1) dd[x]++;
        else re.push_back(x);
    }

    for (int x : b) {
        if (dd[x] > 0) {
            for (int j = 1; j < dd[x]; ++j) {
                cout << x << " ";
            }
            dd[x] = 0;
        }
    }
    sort(re.begin(), re.end());
    for (int x : re) cout << x << " ";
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
