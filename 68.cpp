#include<bits/stdc++.h>
//LIFO
//FIFO first in first out
#include<stack>;
using namespace std;

int main(){
	queue<long long> q;
	q.ush(6);q.push(8);
	vector<long long> lp;
	while(1){
		long long dinh =q.front();q.pop();
		lp.push_back(dinh);
		if(lp.size()==1000) break;
		q.push(dinh*10+6);
		q.push(dinh*10+8);
		
	}
	for(inti=0;i<lp.size();i++) cout<<lp[i]<<" ";
}
