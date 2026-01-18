#include <bits/stdc++.h>
using namespace std;
void solve() {
	string s;
	getline(cin, s);
	stringstream ss(s);
	string token;
	string a[100];
	int cnt = 0;
	while(ss >> token) { 
		string tmp = ""; 
		tmp += toupper(token[0]); 
		for(int i = 1; i < token.length(); i++) {
			tmp += tolower(token[i]);
		}
		a[cnt++] = tmp;
	}
	for(int i = 0; i < cnt - 2; i++) { 
		cout << a[i] << " "; 
	}
	cout << a[cnt - 2] << ", "; 
	for(int i = 0; i < a[cnt - 1].length(); i++) { 
		a[cnt - 1][i] = toupper(a[cnt - 1][i]);
	}
	cout << a[cnt - 1]; 
}
int main () {
	solve();
	return 0;
}
