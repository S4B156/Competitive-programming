#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;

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

    vector<ll> vec(n);
    for(auto& v : vec) cin >> v;

    multiset<ll> set;
    for(ll v : vec) set.insert(v);

    ll k = vec[0];
    for(int i = 1; i < n; i++) k = k & vec[i];
    
    if(set.count(k) <= 1) {
        cout << 0 << "\n";
        return;
    }

    ll ans = ((set.count(k) % MOD) * (set.count(k) - 1)) % MOD;
    
    for(int i = 1; i <= n - 2; i++) {
        ans = ans * i % MOD;
    }
    
    cout << ans << "\n";
}