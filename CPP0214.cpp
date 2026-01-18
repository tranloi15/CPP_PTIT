#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

void TC()
{
    int n, k;
    cin >> n >> k;
    int a[n];
    for (auto &x : a) cin >> x;
    deque<int> dq;
    for (int i = 0; i < n; ++i) {
        while (!dq.empty() && a[dq.back()] <= a[i])
            dq.pop_back();
        dq.push_back(i);
        if (dq.front() < i - k + 1)
            dq.pop_front();
        if (i + 1 >= k)
            cout << a[dq.front()] << " ";
    }
    cout << endl;

}

int main()
{
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) TC();
    return 0;
}
