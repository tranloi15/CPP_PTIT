#include <bits/stdc++.h>
using namespace std;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--){
    	int n;
	    cin >> n;
	    int a[n];
	    for (auto &x : a)
	        cin >> x;
	
	    if (n == 1) {
	        cout << a[0] << endl;
	        continue ;
	    }
	
	    for (int i = 0; i < n; ++i)
	    {
	        if (i == 0)
	            cout << a[0] * a[1];
	        else if (i == n - 1)
	            cout << a[n - 1] * a[n - 2];
	        else
	            cout << a[i - 1] * a[i + 1];
	        cout << " ";
	    }
	    cout << endl;
	}
    return 0;
}
