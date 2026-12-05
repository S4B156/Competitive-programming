#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;
    
    tuple<int, int, int> recipe = {0, 0, 0}; // B, S, C
    for(char c : s) {
        if(c == 'B') get<0>(recipe)++;
        else if(c == 'S') get<1>(recipe)++;
        else get<2>(recipe)++;
    }

    tuple<int, int, int> n;
    cin >> get<0>(n) >> get<1>(n) >> get<2>(n);

    tuple<int, int, int> t;
    cin >> get<0>(t) >> get<1>(t) >> get<2>(t);

    ll r;
    cin >> r;

    ll count = 0;
    while((get<0>(recipe) > 0 && get<0>(n) > 0) || (get<1>(recipe) > 0 && get<1>(n) > 0) || (get<2>(recipe) > 0 && get<2>(n) > 0)){
        int B = get<0>(n) - get<0>(recipe);
        int S = get<1>(n) - get<1>(recipe);
        int C = get<2>(n) - get<2>(recipe);

        if(B < 0){
            r -= (ll)get<0>(t) * abs(B);
            B = 0;
        } if(S < 0){
            r -= (ll)get<1>(t) * abs(S);
            S = 0;
        } if(C < 0){
            r -= (ll)get<2>(t) * abs(C);
            C = 0;
        }

        if(r < 0) break;
        get<0>(n) = B;
        get<1>(n) = S;
        get<2>(n) = C;

        count++;
    }

    if(r > 0){
        ll all = (ll)(get<0>(t)*get<0>(recipe)) + (get<1>(t)*get<1>(recipe)) + (get<2>(t)*get<2>(recipe));
        count += r / all;
    }

    cout << count;
    return 0;
}