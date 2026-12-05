#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll r, g, b;
    cin >> r >> g >> b;
    
    ll total = r + g + b;
    ll mx = max({r, g, b});

    cout << min(total / 3, total - mx);

    return 0;
}