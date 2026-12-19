#include <bits/stdc++.h>

using namespace std;
using ll = long long;

bool isSquare(ll n) {
    ll x = sqrtl(n);

    while(x * x < n) x++;
    while(x * x > n) x--;

    return x * x == n;
}

void solve();
int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

void solve() {
    ll n;
    cin >> n;

    if(isSquare(n)) {
        cout << 1 << "\n";
        return;
    }

    for(ll i = 1; i * i <= n; i++) {
        if(isSquare(n - i * i)) {
            cout << 2 << "\n";
            return;
        }
    }

    ll x = n;
    while(x % 4 == 0) {
        x /= 4;
    }

    if(x % 8 == 7) {
        cout << 4 << "\n";
    } else {
        cout << 3 << "\n";
    }
}