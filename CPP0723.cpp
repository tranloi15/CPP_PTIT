#include<bits/stdc++.h>
using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--){
	    int n;cin>>n;
	    string s,ans="";
	    cin>>s;
	    for(int i=0;i<n;i++){
	    	if(s[i]=='0'||s[i]=='1') continue;
	    	else if(s[i]=='4') ans+="322";
	    	else if(s[i]=='6') ans+="53";
	    	else if(s[i]=='8') ans+="7222";
	    	else if(s[i]=='9') ans+="7332";
	    	else ans+=s[i];
		}
		sort(ans.begin(),ans.end(),greater<char>());
		cout<<ans<<endl;
	}
}
