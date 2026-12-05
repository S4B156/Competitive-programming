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
    cin >> n;

    vector<ll> vec(n);
    for(auto& v : vec) {
        cin >> v;
    }
    sort(vec.begin(), vec.end());
    ll med = vec[n / 2];

    ll count_op = 0;
    for(int v : vec) {
        count_op += abs(v - med);
    }
    cout << count_op << " " << (vec[n - 1] - vec[0]) << "\n";
}