#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int t; cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        vector<int> a(n), b(m);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<m;i++) cin >> b[i];
        set<int> hop(a.begin(), a.end()); 
        for(int x : b) hop.insert(x);     
        set<int> sa(a.begin(), a.end()), sb(b.begin(), b.end());
        vector<int> giao;
        for(int x : sa){
            if(sb.count(x)) giao.push_back(x);
        }
        for(int x : hop) cout << x << " ";
        cout << "\n";
        for(int x : giao) cout << x << " ";
        cout << "\n";
    }
}

