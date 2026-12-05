#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    int a1, a2, a3;
    cin >> a1 >> a2 >> a3;

    int b1, b2, b3;
    cin >> b1 >> b2 >> b3;

    int mx_win = min(a3, b1) + min(a2, b3) + min(a1, b2);
    int mn_win = INT_MAX;

    vector<pair<int, int>> options = {{0, 0}, {0, 2}, {1, 0}, {1, 1}, {2, 1}, {2, 2}};
    do {
        vector<int> vec_a = {a1, a2, a3};
        vector<int> vec_b = {b1, b2, b3};
        
        int curr_mn_val = n;
        for(pair<int, int> p : options) {
            int a = vec_a[p.first];
            int b = vec_b[p.second];
            curr_mn_val -= min(a, b);

            vec_a[p.first] = (a > b ? a - b : 0);
            vec_b[p.second] = (a > b ? 0 : b - a);
        }
        mn_win = min(mn_win, curr_mn_val);
    } while (next_permutation(options.begin(), options.end()));

    cout << mn_win << " " << mx_win;
    return 0;
}