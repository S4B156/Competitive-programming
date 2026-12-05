#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    int n;
    cin >> n;

    ll sum = 0;
    vector<ll> vec(n);
    for(auto &val : vec) {
        cin >> val;
        sum += val;
    }

    if(sum % 3 != 0 || n < 3){
        cout << 0;
        return 0;
    }

    ll sum_part = sum / 3;
    sum = 0;
    ll result = 0;
    ll count_first = 0;
    for(ll a : vec) {
        sum += a;
        if(sum == sum_part){
            count_first++;
        } else if(sum == sum_part * 2){
            result += count_first;
        }
    }
    if(sum == 0){
        result = count_first - 1;
        result = (result * (result - 1)) / 2;
    }
    cout << result;
    return 0;
}