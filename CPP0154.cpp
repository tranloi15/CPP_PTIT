#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int test(int a, ll m) {
	int sum = 0;
	for (int i = 1; i <= a; i++){ 
	sum += i % m;
	}
	return sum==m;
}
int main() {
	int t; cin >> t;
	while (t--) {
	ll a, m; cin >> a >> m;
	cout << test(a, m) << endl;
	}
}
