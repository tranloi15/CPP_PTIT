#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;while(t--){
		double x1,y1,x2,y2;cin>>x1>>y1>>x2>>y2;
		double kq=pow(abs(x1-x2),2)+pow(abs(y1-y2),2);
		cout<<fixed<<setprecision(4)<<sqrt(kq)<<endl;
	}
}
