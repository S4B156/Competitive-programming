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
    ll r;
    cin >> r;

    vector<ll> vec = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59};
    for(ll v : vec) {
        if((pow(2, v) + pow(v, 2)) == r) {
            cout << 2;
            return;
        }
    }
    cout << 0;
}