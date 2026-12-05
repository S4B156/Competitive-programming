#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;
    
    if (s.size() <= 1) {
        cout << "Just a legend";
        return 0;
    }

    int n = s.size();
    vector<int> vec(n, 0);

    for(int i = 1; i < n; i++) {
        int k = vec[i - 1];
        if(s[i] == s[k]) {
            vec[i] = k + 1;
        } else {
            while(k > 0 && s[i] != s[k]) {
                k = vec[k - 1];
            }
            vec[i] = s[i] != s[k] ? 0 : k + 1;
        }
    }
    
    vector<bool> inside(n + 1, false);
    for(int i = 1; i < n - 1; i++) {
        inside[vec[i]] = true;
    }
    
    int k = vec[n - 1];
    while(k > 0) {
        if(inside[k]){
            cout << s.substr(0, k);
            return 0;
        }
        k = vec[k - 1];
    }
    
    cout << "Just a legend";
    return 0;
}