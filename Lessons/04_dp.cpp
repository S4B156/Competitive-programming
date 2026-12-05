#include <bits/stdc++.h>

using namespace std;

const int INF = 1e9;

// int solve(int x, vector<int> &coins){
//     if(x == 0) return 0;
//     if(x < 0) return INF;

//     int answer = INF;
//     for(int coin : coins){
//         int res = solve(x - coin, coins);
//         if (res != INF) {
//             answer = min(answer, res + 1);
//         }
//     }
//     return answer;
// }

// int solve(int x, vector<int> &coins, vector<int> &memoization){
//     if(x == 0) return 0;
//     if(x < 0) return INF;

//     if(memoization[x] > -1) return memoization[x];

//     int answer = INF;
//     for(int coin : coins){
//         int res = solve(x - coin, coins, memoization);
//         if (res != INF) {
//             answer = min(answer, res + 1);
//         }
//     }
//     memoization[x] = answer;

//     return answer;
// }

// int solve(int x, vector<int> &coins){
//     vector<int> dp(x + 1, INF);
//     dp[0] = 0;
//     for(int i = 1; i <= x; i++) {
//         for(int coin : coins){
//             if(i - coin >= 0) {
//                 dp[i] = min(dp[i - coin] + 1, dp[i]);
//             }
//         }
//     }
//     return dp[x] == INF ? -1 : dp[x];
// }

int solve(int x, vector<int> &coins, vector<int> &first){
    vector<int> dp(x + 1, INF);
    dp[0] = 0;
    for(int i = 1; i <= x; i++) {
        for(int coin : coins){ 
            if(i - coin >= 0 && dp[i - coin] + 1 < dp[i]) {
                dp[i] = dp[i - coin] + 1;
                first[i] = coin;
            }
        }
    }
    return dp[x];
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, t;
    cin >> n >> t;

    vector<int> coins(n);
    for(auto &coin : coins) cin >> coin;
    
    // int result = solve(t, coins);

    // vector<int> memoization(t + 1, -1);
    // int result = solve(t, coins, memoization);

    vector<int> first(t + 1, -1);
    int result = solve(t, coins, first);
    if(result == INF) cout << -1 << '\n';
    else {
        while(t > 0){
            cout << first[t] << " ";
            t -= first[t];
        }
        cout << "\n" << result;
    }
    return 0;
}