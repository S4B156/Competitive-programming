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

    vector<int> vec(n);
    for(int i = 0; i < n; i++) {
        cin >> vec[i];
    }

    for(int i = 1; i < n; i++) {
        if(vec[i - 1] != vec[i]) {
            break;
        }
        if(i >= n - 1) {
            cout << 1 << "\n";
            for(int j = 0; j < n; j++) {
                cout << 1 << " ";
            }
            cout << "\n";
            return;
        }
    } 

    if(n % 2 == 0 || vec[0] == vec[n - 1]) {
        cout << 2 << "\n";
        for(int i = 0; i < n / 2; i++) {
            cout << "1 2 ";
        }
        if(n % 2 != 0) {
            cout << "1";
        }
        cout << "\n";
        return;
    }

    for(int i = 1; i < n; i++) {    
        if(vec[i - 1] == vec[i]) {
            int k = 1;
            cout << 2 << "\n";
            for(int j = 0; j < n; j++) {
                if(i == j) {
                    k = (k == 2 ? 1 : 2);
                }
                cout << k << " ";
                k = (k == 2 ? 1 : 2);
            }
            cout << "\n";
            return;
        }
    }

    cout << 3 << "\n";
    for(int i = 0; i < n / 2; i++) {
        cout << "1 2 ";
    }
    cout << "3\n";
}