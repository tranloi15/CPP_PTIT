#include<bits/stdc++.h>
using namespace std;
struct tg{
	int a,b,c;
};
bool cmp(struct tg &x,struct tg &y){
	if(x.a!=y.a) return x.a<y.a;
	if(x.b!=y.b) return x.b<y.b;
	return x.c<y.c;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;cin>>n;
	struct tg d[n];
	for(int i=0;i<n;i++){
		cin>>d[i].a>>d[i].b>>d[i].c;
	}
	sort(d,d+n,cmp);
	for(int i=0;i<n;i++){
		cout<<d[i].a<<' '<<d[i].b<<' '<<d[i].c<<endl;;
	}
}
