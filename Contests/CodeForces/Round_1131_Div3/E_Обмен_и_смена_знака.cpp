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
    
    int count_minus = 0;
    vector<ll> v1(n);
    vector<ll> v2;
    for(auto& v : v1) {
        cin >> v;
        v2.push_back(abs(v));
        if(v <= 0) count_minus++;
    }

    sort(v2.begin(), v2.end());

    if(count_minus == 0) {
        ll sum = 0;
        for(ll v : v1) sum += v;
        cout << sum << "\n";
        return;
    }
    
    int i = 0;
    while(i < n && v1[i] > 0) {
        i++;
    }
    count_minus = 1;

    for(int j = i + 1; j < n; j++) {
        if(v1[j] <= 0) {
            if ((j - i) % 2 == 0) {
                count_minus++;
                i = j;
            } else {
                count_minus--;
                while(j < n && v1[j] > 0) {
                    j++;
                }
                i = j;
            }
        }
    }

    ll sum = 0;
    for(ll v : v2) sum += v;
    for(int i = 0; i < count_minus; i++) {
        sum -= (2 * v2[i]);
    }
    cout << sum << "\n";
}