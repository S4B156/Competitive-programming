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

ll cost(ll x, ll a, ll r, ll m, vector<ll> &vec) {
    ll forMin = 0;
    ll forMax = 0;
    for(ll i : vec) {
        if (i < x) {
            forMin += x - i;
        } else if (i > x) {
            forMax += i - x;
        }
    }
    ll ans = 0;
    if(forMin > forMax) {
        forMin = forMin - forMax;
        ans += forMax * m;
        ans += forMin * a;
    } else {
        forMax = forMax - forMin;
        ans += forMin * m;
        ans += forMax * r;
    }
    return ans;
}

void solve() {
    int n, a, r, m;
    cin >> n >> a >> r >> m;

    vector<ll> vec(n);
    for(auto& v : vec) cin >> v;

    if(m > a + r) {
        m = a + r;
    }

    ll _min = *min_element(vec.begin(), vec.end());
    ll _max = *max_element(vec.begin(), vec.end());

    while(_max - _min > 2) {
        ll m1 = _min + (_max - _min) / 3;
        ll m2 = _max - (_max - _min) / 3;

        if(cost(m1, a, r, m, vec) < cost(m2, a, r, m, vec)) {
            _max = m2;
        } else {
            _min = m1;
        }
    }

    ll min_val = cost(_min, a, r, m, vec);

    for(ll i = _min + 1; i <= _max; i++) {
        ll c = cost(i, a, r, m, vec);
        min_val = min(c, min_val);
    }
    
    cout << min_val << "\n";
}