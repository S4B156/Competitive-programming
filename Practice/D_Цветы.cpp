#include <bits/stdc++.h>

using namespace std;
const long long MOD = 1e9 + 7; 
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t, k;
    cin >> t >> k;
    
    vector<ll> vec(1e5 + 1, 1);
    vector<ll> prefix(1e5 + 2, 1);
    prefix[0] = 0;
    vec[k] = 2;
    for(int i = k + 1; i < 1e5 + 1; i++) {
        vec[i] = (vec[i - 1] + vec[i - k]) % MOD;
    }

    for(int i = 1; i < 1e5 + 1; i++) {
        prefix[i] = (prefix[i - 1] + vec[i]) % MOD;
    }

    while (t--) {
        int a, b;
        cin >> a >> b;
        cout << (prefix[b] - prefix[a - 1] + MOD) % MOD << "\n";
    }

    return 0;
}