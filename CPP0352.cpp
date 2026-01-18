#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(vector<string> &res) {
    vector<string> v;
    string s, str;
    
    getline(cin, str);
    stringstream ss(str);
    while (ss >> s) {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        v.push_back(s);
    }

    string temp = v[v.size()-1];
    for (int i = 0; i < v.size() - 1; ++i) {
        temp += v[i][0];
    }
    res.push_back(temp);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
    cin >> t;
    scanf("\n");

    vector<string> res;
    while (t--) {
        solve(res);
    }

    for (int i = 0; i < res.size(); ++i) {
        int dem = 0;
        for (int j = 0; j < i; ++j) {
            if (res[i] == res[j])
                dem++;
        }
        cout << res[i];
        if (dem > 0)
            cout << dem + 1;
        cout << "@ptit.edu.vn\n";
    }
    return 0;
}

