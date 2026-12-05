#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<pair<ll, ll>> vec;
    for(int i = 0; i < n; i++){
        ll xi, hi;
        cin >> xi >> hi;
        vec.emplace_back(xi, hi);
    }

    if(n == 1){
        cout << 1;
        return 0;
    } else if(n == 2){
        cout << 2;
        return 0;
    }

    int countTree = 2;
    for(int i = 1; i < n - 1; i++){
        pair<ll, ll> prevPair = vec[i - 1];
        pair<ll, ll> currPair = vec[i];
        pair<ll, ll> nextPair = vec[i + 1];
        if(currPair.first - prevPair.first <= currPair.second){
            if(nextPair.first - currPair.first > currPair.second){
                countTree++;
                vec[i].first += vec[i].second;
            }
        } else {
            countTree++;
        }
    }
    cout << countTree;

    return 0;
}