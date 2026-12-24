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
    
    vector<ll> vec(n);
    for(auto& v : vec) cin >> v;
    
    vector<ll> pref(n);
    pref[n - 1] = n - 1;
    for(int i = n - 2; i >= 0; i--) {
        if(vec[i] - i >= vec[pref[i + 1]] - pref[i + 1]) pref[i] = i;
        else {
            pref[i] = pref[i + 1];
        }
    }

    int first = 0;

    ll _max = 0;
    for(int i = 1; i < n - 1; i++) {
        _max = max(_max, vec[first] + vec[i] + vec[pref[i + 1]] - (pref[i + 1] - first));
        if(vec[first] + first <= vec[i] + i) first = i;
    }

    cout << _max << "\n";
}