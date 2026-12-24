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

    int _max = -1;
    vector<int> vec(n);
    for(auto& v : vec) {
        cin >> v;
        _max = max(v, _max);
    }

    if(vec[0] == _max || vec[n - 1] == _max) {
        cout << _max - 1 << "\n";
    } else {
        cout << _max - 2 << "\n";
    }
}