#include<bits/stdc++.h>
using namespace std;
bool cmp(string a, string b)
{
    string s1 = a + b;
    string s2 = b + a;
    return s1 > s2;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		vector<string>v(n);
		for (int i=0; i<n; i++){
			cin>>v[i];
		}
		sort(begin(v),end(v),cmp);
		for(auto x:v){
			cout<<x;
		}
		cout<<endl;
	}
}
