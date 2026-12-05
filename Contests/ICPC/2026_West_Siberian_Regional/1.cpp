#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<int> vec(n);
    for(int i = 0; i < n; i++) {
        int j;
        cin >> j;

        if(i + j < n) {
            vec[i + j]++;
        } if (i - j >= 0 && i + j != i - j) {
            vec[i - j]++;
        }
    }

    int mx = -1;
    int count = 0;
    int idx = 0;
    for(int i = 0; i < n; i++) {
        int j = vec[i];
        if(j > mx) {
            mx = j;
            count = 1;
            idx = i + 1;
        } else if (j == mx) {
            count++;
        }
    }

    cout << mx << "\n";
    if(count == 1) cout << idx << "\n";
    return 0;
}