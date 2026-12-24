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
    string s;
    cin >> s;

    ll d = 1;
    for(int i = s.length() - 1; i >= 0; i--) {
        char c = s[i];
        if(c == 'L') {
            if(i == s.length() - 1) {
                cout << -1 << "\n";
                return;
            }
            d += 1;
        } else {
            d += (d + 1);
        }
    }
    cout << d << "\n";
}