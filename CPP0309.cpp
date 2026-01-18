#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main (){
	int n;
	cin >> n;
	cin.ignore();
	while(n--){
		vector<string> v;
		string s;
		getline(cin, s);
		stringstream ss(s); // Khoi tao mot stringstream tu dong van ban da doc
		string w; // Bien de luu tung tu tach ra tu dong van ban
		// Tách các tu ra tu stringstream và luu vào vector v
		while(ss >> w){
			v.push_back(w);
		}
		cout << v.size() << endl;
	}
}
