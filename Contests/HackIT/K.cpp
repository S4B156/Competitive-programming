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

void solve() {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    vector<int> chars(26, 0);
    for(char c : s) {
        chars[c - 'a']++;
    }

    int need = 0;
    for(int i = 0; i < 26; i++) {
        if(chars[i] != 0) {
            if(chars[i] <= k) chars[i] = 0;
            else {
                chars[i] -= k;
                need += chars[i];
            }
        }
    }

    if (need == 0) {
        cout << 0;
        return;
    }

    vector<int> vec(26, 0);

    int ans = n;

    int t = 0;
    int j = 0;
    for(int i = 0; i < n; i++) {
        while(t < need && j < n) {
            if(chars[s[j] - 'a'] > 0) {
                if(vec[s[j] - 'a'] < chars[s[j] - 'a']) t++;
                vec[s[j] - 'a']++;
            }
            j++;
        }
        if(t < need && j >= n) break;

        ans = min(ans, j - i);

        if(chars[s[i] - 'a'] > 0 && chars[s[i] - 'a'] >= vec[s[i] - 'a']) {
            t--;
        }
        vec[s[i] - 'a']--;
    }

    cout << ans;
}