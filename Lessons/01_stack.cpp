#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> right_vec(n);
    vector<int> left_vec(n);
    stack<pair<int, int>> right;
    stack<pair<int, int>> left;
    vector<int> arr(n);

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    
    // --------------------------

    for(int i = 0; i < n; i++){
        int a = arr[i];
        
        while(!right.empty() && right.top().second > a){
            pair<int, int> p = right.top();
            right.pop();
            right_vec[p.first] = i;
        }

        right.push({i, a});
    }

    while(!right.empty()){
        pair<int, int> p = right.top();
        right.pop();
        right_vec[p.first] = n;
    }

    // --------------------------

    for(int i = n - 1; i >= 0; i--){
        int a = arr[i];

        while(!left.empty() && left.top().second > a){
            pair<int, int> p = left.top();
            left.pop();
            left_vec[p.first] = i;
        }

        left.push({i, a});
    }

    while(!left.empty()){
        pair<int, int> p = left.top();
        left.pop();
        left_vec[p.first] = -1;
    }

    // --------------------------

    ll ans = 0;
    for(int i = 0; i < n; i++) {
        int min_left = left_vec[i];
        int min_right = right_vec[i];
        
        ll sum = (ll)(min_right - min_left - 1) * arr[i];
        ans = max(sum, ans);
    }

    cout << ans;

    return 0;
}