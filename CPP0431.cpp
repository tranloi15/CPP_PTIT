#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        long long s = 0;
        int n; long long k;
        cin >> n >> k;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        sort(a.begin(), a.end());
        for(int i=0;i<n-1;i++){
            int idx = lower_bound(a.begin()+i+1, a.end(), a[i] + k) - a.begin();
            s += (idx - (i+1)); // so phan tu j trong [i+1, idx-1]
        }
        cout << s <<endl;
    }
}

