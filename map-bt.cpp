#include<bits/stdc++.h>
#include<algorithm>
#include<vector>
using namespace std;
bool cmp(pair<int,int> a,pair<int,int> b){
	if(a.second!=b.second) return a.second>b.second;
	return a.first<b.first;
}
// sap xep
// [x,y]=> sort(a+x;a+y+1)
//[x,y]=> sort(a.begin()+x;a.end()+y+1)
//cho 1 mang so nguyen,in ra cac ptu trong mang theo thu tu 
//tan suat xuat hien giam dan,neu co nhieu so co cung so lan xuat hien
//thi so nao nho hon se in ra truoc
//1.dem tan suat(map)
//2.chuyen cac ptu trong map ra vector pair
//3. viet comparator cho vector pair =>sort
//4.in
int main(){
	int n;cin>>n;
	int a[n];
	map<int ,int> mp;
	for(int i=0;i<n;i++){
		cin>>a[i];
		mp[a[i]]++;
	}
	vector<pair<int,int>> v;
	for(auto it:mp){
		v.push_back(it);
	}
	sort(begin(v),end(v),cmp);
	for(auto it:v){
		//it.first gt
		// it.second tan suat
		for(int j=0;j<it.second;j++){
			cout<<it.first<<" ";
		} 
	}
}
