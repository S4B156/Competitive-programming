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
    int n;
    cin >> n;

    vector<int> count(26, 0);
    for(int i = 0; i < n; i++) {
        string s;
        cin >> s;
        for(char c : s) {
            count[c - 'a']++;
        }
    }

    for(int i = 0; i < 26; i++) {
        if(count[i] % n != 0) {
            cout << "NO" << "\n";
            return;
        }
    }
    cout << "YES" << "\n";
}