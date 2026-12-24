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
    int n, s;
    cin >> n >> s;
    
    int sum = n * (n + 1) / 2;
    if(sum > s) {
        cout << -1 << "\n";
        return;
    }
    s -= sum;
    int q = s / n;
    int r = s % n;
    for(int i = 1; i <= n; i++) {
        if(i > n - r) cout << i + q + 1 << " ";
        else cout << i + q << " ";
    }
    cout << "\n";
}