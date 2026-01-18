#include <bits/stdc++.h>
using namespace std;
int phi(int x) {
    int result = x;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            while (x % i == 0)
                x /= i;
            result -= result / i;
        }
    }
    if (x > 1)
        result -= result / x;
    return result;
}

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; 
    cin >> T;
    while (T--) {
        int x;
        cin >> x;
        int phix = phi(x);
        cout << (isPrime(phix) ? 1 : 0) << "\n";
    }
    return 0;
}
