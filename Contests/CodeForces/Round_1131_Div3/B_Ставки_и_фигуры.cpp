#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve();
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) solve();

    return 0;
}

void solve() {
    int r, s, p;
    cin >> r >> s >> p;

    int n = r + s + p;

    int max_ = max({r, s, p});
    if(max_ == r) {
        cout << string(n, 'P') << "\n";
    } else if (max_ == s) {
        cout << string(n, 'R') << "\n";
    } else {
        cout << string(n, 'S') << "\n";
    }
}