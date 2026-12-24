#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve();
int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

// Не думал, что пройдёт, но оно, чёрт возьми, прошло, выглядит ужасно, но, думаю, такое решение допустимо.
// Могу предположить, что есть лучшее, позже разберу, но оно работает.
// Если букв больше 3, скорее всего, понадобится что-то другое.
void solve() {
    int n, m;
    cin >> n >> m;

    string s;
    cin >> s;

    vector<vector<ll>> vec(18, vector<ll>(n + 1));

    vector<string> var = {"abc", "acb", "bac", "bca", "cab", "cba"};
    int l = 0;
    for(int i = 0; i < 18; i += 3) {
        int k = 0;
        for(int j = 1; j <= n; j++) {
            vec[i][j] = vec[i][j - 1] + (var[l][k] == s[j - 1] ? 0 : 1);
            k++;
            if(k == 3) k = 0;
        }
        
        vec[i + 1][1] = vec[i + 1][0] + (var[l][2] == s[0] ? 0 : 1);
        k = 0;
        for(int j = 2; j <= n; j++) {
            vec[i + 1][j] = vec[i + 1][j - 1] + (var[l][k] == s[j - 1] ? 0 : 1);
            k++;
            if(k == 3) k = 0;
        }

        vec[i + 2][1] = vec[i + 2][0] + (var[l][1] == s[0] ? 0 : 1);
        vec[i + 2][2] = vec[i + 2][1] + (var[l][2] == s[1] ? 0 : 1);
        k = 0;
        for(int j = 3; j <= n; j++) {
            vec[i + 2][j] = vec[i + 2][j - 1] + (var[l][k] == s[j - 1] ? 0 : 1);
            k++;
            if(k == 3) k = 0;
        }
        l++;
    }

    while(m--) {
        int l, r;
        cin >> l >> r;
        
        ll _min = LONG_LONG_MAX;
        for(int i = 0; i < 18; i++) {
            _min = min(_min, vec[i][r] - vec[i][l - 1]);
        }
        cout << _min << "\n";
    }
}