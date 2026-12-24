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

    string s;
    cin >> s;
    
    vector<int> count(26, 0);
    for(int i = 0; i < n; i++) {
        count[s[i] - 'a']++;
    }

    for(int i = 0; i < 26; i++) {
        if(count[i] == 0) {
            cout << (char) (i + 'a') << "\n";
            return;
        }
    }

    for(int i = 0; i < 26; i++) {
        for(int j = 0; j < 26; j++) {
            char c1 = (char) i + 'a';
            char c2 = (char) j + 'a';
            string s1 = string() + c1 + c2;
            
            bool flag = true;
            for(int k = 0; k < n - 1; k++) {
                if(s1 == s.substr(k, 2)) {
                    flag = false;
                    break;
                }
            }
            if(flag) {
                cout << s1 << "\n";
                return;
            }
        }
    }
    
    for(int i = 0; i < 26; i++) {
        for(int j = 0; j < 26; j++) {
            for(int l = 0; l < 26; l++) {
                char c1 = (char) i + 'a';
                char c2 = (char) j + 'a';
                char c3 = (char) l + 'a';
                string s1 = string() + c1 + c2 + c3;
                
                bool flag = true;
                for(int k = 0; k < n - 2; k++) {
                    if(s1 == s.substr(k, 3)) {
                        flag = false;
                        break;
                    }
                }
                if(flag) {
                    cout << s1 << "\n";
                    return;
                }
            }
        }
    }
}