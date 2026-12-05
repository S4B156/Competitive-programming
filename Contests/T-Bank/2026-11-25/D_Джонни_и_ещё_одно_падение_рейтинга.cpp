#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve();
int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

void solve() {
    ll n;
    cin >> n;

    if(n == 0) {
        cout << 0 << "\n";
        return;
    }

    ll answer = 0;
    ll len = __lg(n) + 1;

    ll k = 1;
    for(int i = 0; i < len; i++) {
        answer += (n / k);
        k *= 2;
    }

    cout << answer << "\n";
}