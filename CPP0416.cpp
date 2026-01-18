#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);
        vector<int> cnt(1e6 + 3, 0);

        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
            cnt[a[i]]++;
        }

        int dem = 0;
        for (int i = 0; i < n; ++i)
            if (k - a[i] < 0)
                continue;
            else if (a[i] != k - a[i])
                dem += cnt[k - a[i]];
            else
                dem += cnt[k - a[i]] - 1;

        dem /= 2;
        cout << dem <<endl;
    }
}
