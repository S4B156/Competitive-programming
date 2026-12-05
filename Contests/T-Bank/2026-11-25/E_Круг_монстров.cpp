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

    vector<ll> healths(n);
    vector<ll> damage(n);

    for(int i = 0; i < n; i++) {
        ll a, b;
        cin >> a >> b;
        healths[i] = a;
        damage[i] = b;
    }

    ll _sum = 0;
    vector<ll> shots(n);
    for(int i = 1; i < n; i++) {
        if(damage[i - 1] < healths[i]){
            shots[i] = healths[i] - damage[i - 1];
        }
        _sum += shots[i];
    }
    if(damage[n - 1] < healths[0]) shots[0] = healths[0] - damage[n - 1];
    _sum += shots[0];

    ll min_shots = LONG_LONG_MAX;
    for(int i = 0; i < n; i++) {
        min_shots = min(min_shots, _sum + healths[i] - shots[i]);
    }

    cout << min_shots << "\n";
}