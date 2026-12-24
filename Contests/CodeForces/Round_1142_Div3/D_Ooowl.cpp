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
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    int idx_l = -1;
    int idx_w = -1;
    for(int i = s.length() - 1; i >= 0; i--) {
        if(idx_l == -1 && s[i] == 'l') idx_l = i;
        if(i != n - 1 && idx_w == -1 && s[i] == 'w') idx_w = i;
    }

    int len = 0;

    if(idx_l == -1) {
        if(k <= 0) {
            cout << -1 << "\n";
            return;
        }
        k--;
        idx_l = n - 1;
    } if (idx_w == -1) {
        
    }

    if(idx_l == -1 && idx_w != -1) {
        len = 2;
        for(int i = idx_w - 1; i >= 0; i--) {
            if(k > 0)
        }
    }
}