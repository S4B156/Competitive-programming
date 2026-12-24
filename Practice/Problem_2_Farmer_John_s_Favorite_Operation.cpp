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
    int n, m;
    cin >> n >> m; 
    
    vector<ll> vec(n);
    for(auto& v : vec) cin >> v;

    vector<ll> vec_circle;
    for(ll v : vec) vec_circle.push_back(v % m);

    sort(vec_circle.begin(), vec_circle.end());

    int k = vec_circle.size();
    for (int i = 0; i < k; i++)
        vec_circle.push_back(vec_circle[i] + m);

    vector<ll> vec_pref(2 * n + 1);
    for(int i = 1; i < 2 * n + 1; i++) {
        vec_pref[i] = vec_pref[i - 1] + vec_circle[i - 1];
    }

    ll min_sum = LLONG_MAX;
    for(int i = 0; i < n; i++) {
        int med = n / 2 + i;
        ll left_cost = (med - i) * vec_circle[med] - (vec_pref[med] - vec_pref[i]);
        int r = i + n - 1;
        ll right_cost = (vec_pref[r + 1] - vec_pref[med + 1]) - (r - med) * vec_circle[med];

        min_sum = min(min_sum, left_cost + right_cost);
    }

    cout << min_sum << "\n";
}