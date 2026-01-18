#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> a(n);
    for(int i=0;i<n;i++) cin >> a[i];
    unordered_map<long long, vector<pair<int,int>>> twoSum;
    twoSum.reserve(n*n*2);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            twoSum[a[i]+a[j]].push_back({i,j});
        }
    }
    int cnt=0;
    for(int p=0;p<n;p++){
        long long target = 3*a[p];
        bool ok=false;
        for(int k=0;k<n && !ok;k++){
            if(k==p) continue;
            long long need = target - a[k];
            if(twoSum.find(need)==twoSum.end()) continue;
            for(auto &pr: twoSum[need]){
                int i=pr.first, j=pr.second;
                if(i!=j && i!=k && j!=k) {
                    ok=true;
                    break;
                }
            }
        }
        if(ok) cnt++;
    }
    cout << cnt << "\n";
    return 0;
}

