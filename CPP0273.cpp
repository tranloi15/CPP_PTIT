#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n, cnt = -1; cin >> n;
        vector<int> a(n);
        for(int i=0; i<n; i++) cin >> a[i];
        vector<long long> b(n);
        b[0] = a[0];
        for(int i=1; i<n; i++) b[i] = b[i-1] + a[i];
        for(int i=0; i<n; i++){
            long long l = b[i] - a[i];      
            long long r = b[n-1] - b[i]; 
            if(l == r){
                cnt = i+1; 
                break;
            }
        }
        cout << cnt << "\n";
    }
}

