#include <bits/stdc++.h>

using namespace std;
using ll = long long;

__int128 factorial(int n) {
    __int128 res = 1;
    for (int i = 2; i <= n; i++) {
        res *= i;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;

    vector<int> letters(26);
    for(char c : s) {
        letters[c - 'a']++;
    }

    ll result = 1;
    for(int i = 0; i < s.size(); i++) {
        int curr = s[i] - 'a';

        for(int j = 0; j < curr; j++) {
            if(letters[j] != 0) {
                letters[j]--;
                ll del = 1;
                for(int k = 0; k < 26; k++) {
                    if(letters[k] != 0) del *= factorial(letters[k]);
                }
                result += (factorial(s.size() - 1 - i) / del);
                letters[j]++;
            }
        }
        letters[curr]--;
    }

    cout << result << "\n";

    return 0;
}