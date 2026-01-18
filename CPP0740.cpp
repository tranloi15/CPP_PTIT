#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void TC() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    ll res = -1e18;
    for (int i = 0; i < n; ++i) {
        ll temp = 1;
        for (int j = i; j < n; ++j) {
            temp *= a[j];
            res = max(res, temp);
        }
    }
    cout << res << endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		TC();
	}
}

