#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll t;
    cin >> t;

    while(t--) {
        ll n;
        cin >> n;

        ll c2 = n / 3;
        ll t = abs(n - c2 * 2 - c2);

        if(t < abs(n - 2 * (c2 + 1) - (c2 + 1))) {
            cout << n - 2 * c2 << " " << c2 << "\n";
        } else {
            cout << n - 2 * (c2 + 1) << " " << (c2 + 1) << "\n";
        }
    }

    return 0;
}