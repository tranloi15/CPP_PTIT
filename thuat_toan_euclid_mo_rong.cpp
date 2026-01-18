#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int x,y,g;
void extended_gcd(int a,int b){
	if(b==0){
		x=1;
		y=0;
		g=a;	
	}
	extended_gcd(b,a%b);
	//da co x1,y1:x,y
	int tmp =x;//x1
	x=y;
	y=tmp-a/b*y;
}
int main(){
	
}
