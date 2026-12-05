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
    int n, x;
    cin >> n >> x;

    int zero = 0, no_zero = -1;
    vector<int> pref(n + 1);
    for(int i = 1; i <= n; i++) {
        int j;
        cin >> j;

        pref[i] = (pref[i - 1] + j) % x;
        if(pref[i] != 0 && no_zero == -1) {
            no_zero = i;
        }
    }

    int maxLen = -1;
    for(int i = 1; i <= n; i++) {
        if(pref[i] == 0 && no_zero != -1 && no_zero < i) {
            maxLen = max(maxLen, i - no_zero);
        } else if(pref[i] != 0) {
            maxLen = max(maxLen, i - zero);
        }
    }
    cout << maxLen << "\n";
}