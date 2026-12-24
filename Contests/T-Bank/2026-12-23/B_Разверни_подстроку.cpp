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
    int n;
    cin >> n;

    string s;
    cin >> s;

    vector<int> pref(n);
    pref[n - 1] = n - 1;
    for(int i = n - 2; i >= 0; i--) {
        if(s[i] < s[pref[i + 1]]) {
            pref[i] = i;
        } else {
            pref[i] = pref[i + 1];
        }
    }

    for(int i = 0; i < n; i++) {
        if(s[i] > s[pref[i]]) {
            cout << "YES" << "\n";
            cout << i + 1 << " " << pref[i] + 1;
            return;
        }
    }
    cout << "NO";
    return;
}