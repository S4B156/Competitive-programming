#include <bits/stdc++.h>

using namespace std;
using ll = long long;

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

    ll ans = 1;
    for(ll i = 2; i * i <= n; ++i) {
        if(n % i == 0) {
            ll cnt = 0;
            while(n % i == 0) {
                n /= i;
                cnt++;
            }
            ans *= (2 * cnt + 1);
        }
    }
    if(n > 1) ans *= 3;
    cout << ans;
}