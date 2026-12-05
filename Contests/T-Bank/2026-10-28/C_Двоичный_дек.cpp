#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll t;
    cin >> t;

    while(t--) {
        ll n, s;
        cin >> n >> s;
        
        ll sum = 0;
        vector<ll> vec(n);
        for(auto& v : vec){
            cin >> v;
            sum += v;
        }

        if(s > sum) {
            cout << -1 << "\n";
            continue;
        } else if (s == sum) {
            cout << 0 << "\n";
            continue;
        }

        ll min_len = LONG_LONG_MAX;
        ll curr_sum = 0;
        int j = 0;
        for(int i = 0; i < n; i++) {
            curr_sum += vec[i];
            if(curr_sum == s) {
                min_len = min(min_len, n - (i - j + 1));
            } else if (curr_sum > s){
                while(curr_sum > s) {
                    curr_sum -= vec[j];
                    j++;
                }
                if(curr_sum == s) min_len = min(min_len, n - (i - j + 1));
            }
        }

        cout << min_len << "\n";
    }

    return 0;
}