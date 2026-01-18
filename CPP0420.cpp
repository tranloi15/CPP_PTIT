#include <bits/stdc++.h>
using namespace std;
struct tmp{
	int x,id,kc;
};
bool cmp(tmp a,tmp b){
	if(a.kc==b.kc) return a.id<b.id;
	else return a.kc<b.kc;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		int n,k;
		cin>>n>>k;
		vector <tmp> a(n);
		for(int i=0;i<n;i++){
			cin>>a[i].x;
			a[i].id=i;
			a[i].kc=abs(a[i].x-k);
		}
		sort(a.begin(),a.end(),cmp);
		for(int i=0;i<n;i++) cout<<a[i].x<<' ';
		cout<<endl;
	}
}
