#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin >> t;
	int cnt = 0;
	while(t--){
		int dem = 0;
		for(int i = 0; i < 3; ++i){
			int x;
			cin >> x;
			if(x == 1){ 
				++dem; 
			}
		}
		if(dem > 1) ++cnt;
	}
	cout<< cnt<<endl;
}

