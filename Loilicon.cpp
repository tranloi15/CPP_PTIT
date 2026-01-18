#include<bits/stdc++.h>
using namespace std;
#define faster() ios::sync_with_stdio(0);cin.tie(0);
int main(){
	faster();
	int k;
	cin >>k;
	cin.ignore();
	while(k--){
		string s1,s2;
		getline(cin,s1);
		getline(cin,s2);
		vector<string>p,q;
		stringstream a(s1);
		string word;
		set<string>Locs1,Locs2;
		while(a>>word){
			Locs1.insert(word);
		}
		stringstream b(s2);
		while(b>>word){
			Locs2.insert(word);
		}
		for(auto x:Locs1){
			if(Locs2.find(x)==Locs2.end()){
				cout << x <<" ";
			}
		}
		cout<<endl;
	}
} 
