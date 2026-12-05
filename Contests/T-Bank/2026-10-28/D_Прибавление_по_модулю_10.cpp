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

        bool isZero = false;
        vector<ll> vec(n);
        for(auto& v : vec) {
            cin >> v;
            while (v % 10 != 2 && v % 10 != 0) v += (v % 10);
            if(v % 10 == 0) isZero = true;
        }

        if(isZero) {
            for(int i = 1; i < n; i++) {
                if(vec[i] != vec[0]) {
                    cout << "No" << "\n";
                    goto next_t;
                }
            }
        } else {
            for(int i = 1; i < n; i++) {
                if(vec[i] % 20 != vec[0] % 20) {
                    cout << "No" << "\n";
                    goto next_t;
                }
            }
        }

        cout << "Yes" << "\n";
        next_t:;
    }

    return 0;
}