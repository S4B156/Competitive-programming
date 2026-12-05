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

int max_count_char(vector<int> &l, vector<int> &r) {
    int max_ = 0;
    for(int i = 0; i < 26; i++) {
        max_ = max(l[i] + r[i], max_);
    }
    return max_;
}

void solve() {
    int n;
    string s;
    cin >> n >> s;

    if(n == 1) {
        cout << 1 << "\n";
        return;
    } else if (n % 2 == 0) {
        vector<int> right_odd(26);
        vector<int> right_even(26);
        vector<int> temp(26, 0);
        for(int i = 0; i < n; i++) {
            if(i % 2 == 0) {
                right_odd[s[i] - 'a']++;
            } else {
                right_even[s[i] - 'a']++;
            }
        }

        cout << n - max_count_char(right_odd, temp) - max_count_char(right_even, temp) << "\n";
        return;
    }

    vector<int> left_odd(26);
    vector<int> left_even(26);
    vector<int> right_odd(26);
    vector<int> right_even(26);

    for(int i = 0; i < n; i++) {
        if(i % 2 == 0) {
            right_odd[s[i] - 'a']++;
        } else {
            right_even[s[i] - 'a']++;
        }
    }

    int min_ = n;
    for(int i = 0; i < n; i++) {
        if(i % 2 == 0) {
            right_odd[s[i] - 'a']--;
        } else {
            right_even[s[i] - 'a']--;
        }
        int count = n - max_count_char(left_odd, right_even) - max_count_char(left_even, right_odd);
        min_ = min(count, min_);
        if(i % 2 == 0) {
            left_odd[s[i] - 'a']++;
        } else {
            left_even[s[i] - 'a']++;
        }
    }
    cout << min_ << "\n";
}