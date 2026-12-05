#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll t;
    cin >> t;

    while(t--) {
        ll n;
        cin >> n;

        deque<ll> vec;
        for(int i = 0; i < n; i++) {
            ll j;
            cin >> j;

            if(!vec.empty() && j < vec.front()) vec.push_front(j);
            else vec.push_back(j);
        }
        for(int j : vec) cout << j << " ";
        cout << "\n";
    }

    return 0;
}