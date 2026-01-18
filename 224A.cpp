#include<bits/stdc++.h>
using namespace std;

int main(){
	int s1,s2,s3;cin>>s1>>s2>>s3;
	int a=sqrt(s1*s2/s3);
	int b=s1/a;
	int c=s3/b;
	cout<<4*(a+b+c)<<endl;
}
