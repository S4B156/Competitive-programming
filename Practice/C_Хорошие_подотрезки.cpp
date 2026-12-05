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
    int n;
    string s;
    cin >> n >> s;

    vector<int> pf(n + 1);
    for(int i = 0; i < n; i++) {
        pf[i + 1] = (s[i] - '0') + pf[i];
    }

    ll count = 0;
    unordered_map<ll, ll> map;
    for(int i = n; i >= 0; i--) {
        ll j = pf[i] - i;
        count += map[j];
        map[j]++;
    }
    cout << count << "\n";
}