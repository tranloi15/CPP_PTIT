#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main(){
	int t;
	cin>>t;
	double kq=0.0;
	for(int i=1;i<=t;i++){
		kq+=1.0/i;
	}
	cout << fixed<< setprecision(4)<<kq<<endl;
	return 0;
}
