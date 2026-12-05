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
    int n, m;
    cin >> n >> m;

    string p, q;
    cin >> p >> q;

    if(n - m != 3) { 
        cout << "NO" << "\n";
        return;
    }

    multiset<char> set;
    for(char c : p) {
        set.insert(c);
    }

    for(char c : q) {
        if(set.count(c) > 0) {
            set.erase(set.find(c));
        } else {
            cout << "NO" << "\n";
            return;
        }
    }

    if(set.count('s') == 1 && set.count('i') == 1 && set.count('x') == 1) {
        cout << "YES" << "\n";
        return;
    }
    cout << "NO" << "\n";
}