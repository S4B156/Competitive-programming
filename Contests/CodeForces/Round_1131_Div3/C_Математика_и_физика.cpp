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

    int sum = 0;

    vector<int> vec(n); 
    for(auto& v : vec) {
        cin >> v;
        sum += v;
    }

    for(int i = 1; i < n - 1; i++) {
        if(vec[i] != 1) {
            cout << sum - 1 << "\n";
            return;
        }
    }

    if(vec[0] != 1 || vec[n - 1] != 1) {
        cout << vec[0] + vec[n - 1] - 1 << "\n";
        return;
    } 
    
    cout << -1 << "\n";
}