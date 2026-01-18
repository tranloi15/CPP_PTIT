#include<bits/stdc++.h>
using namespace std;
using ll = long long;


int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;cin>>t;
	while(t--){
		int n, m;
		cin >> n >> m;
		int a[n + 1][m + 1];
		for(int i = 1; i <= n; i++){
		    for(int j = 1; j <= m; j++)
		        cin >> a[i][j];
		}
		int dp[n + 1][m + 1];
		int ans=0;
		memset(dp, 0, sizeof(dp));
		for(int i = 1; i <= n; i++){
		    for(int j = 1; j <= m; j++){
		        if(i == 1 || j == 1)
		            dp[i][j] = a[i][j];
		        else {
		            if(a[i][j])
		                dp[i][j] = min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]}) + 1;
		        }
		        ans=max(ans,dp[i][j]);
		    }
		}
		cout<<ans<<endl;
	}
}
//4 4
//1 1 0 0
//1 1 1 1
//1 1 0 1
//1 0 1 0
