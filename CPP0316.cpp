#include<bits/stdc++.h>
using namespace std;
void check(string s){
    int kq = 0;
    for(char c : s) kq += c - '0';
    while(kq >= 10){
        int tmp = 0;
        while(kq > 0){
            tmp += kq % 10;
            kq /= 10;
        }
        kq = tmp;
    }
    if(kq == 9) cout << "1\n";
    else cout << "0\n";
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		string s;
		cin>>s;
		check(s);
	}
}
