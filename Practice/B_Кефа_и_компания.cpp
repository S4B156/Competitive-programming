#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    ll d;
    cin >> n >> d;

    vector<pair<ll, ll>> vec;
    for(int i = 0; i < n; i++){
        ll m, s;
        cin >> m >> s;
        vec.emplace_back(m, s);
    }
    sort(vec.begin(), vec.end());

    int i = 0, j = 0;
    ll maxFriend = 0, sum = vec[i].second;
    while(i < n && j < n){
        if(abs(vec[i].first - vec[j].first) >= d){
            sum -= vec[i].second;
            i++;
        } else {
            maxFriend = max(maxFriend, sum);
            j++;
            if (j < n) sum += vec[j].second;
        }
    }

    cout << maxFriend;
    return 0;
}