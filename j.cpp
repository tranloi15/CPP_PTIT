#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;cin>>n;
	vector<int>a(n),c,l;
	for(int i=0;i<n;i++){
		cin>>a[i];
		
	}
	sort(a.begin(),a.end(),greater<int>());
	int i=0,j=n-1;
	while(i<j){
		cout<<a[i]<<' '<<a[j]<<' ';
		i++;j--;
	}
	if(i==j) cout<<a[i];
	cout<<endl;
}
