#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    int mx = 0;
    while(n--) {
        int j;
        cin >> j;
        mx = max(mx, j);
    }

    cout << mx;
    return 0;
}