#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const ll MOD = 1000000007;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) {
        string s, t;
        cin >> s >> t;

        int len_t = t.size();
        int len_s = s.size();
        
        vector<int> vec(len_t, 0);
        int j = 0;
        for(int i = 1; i < len_t; i++) {
            while(j > 0 && t[i] != t[j]) {
                j = vec[j - 1];
            }
            if(t[i] == t[j]) {
                j++;
            }
            vec[i] = j;
        }

        vector<vector<ll>> chains;
        vector<ll> currChain;

        int lastIn = -len_t;
        j = 0;
        for(int i = 0; i < len_s; i++) {
            while(j > 0 && s[i] != t[j]) {
                j = vec[j - 1];
            }

            if(s[i] == t[j]) {
                j++;
            }

            if(j == len_t) {
                int curr_start = i - len_t + 1;

                if(curr_start <= lastIn) {
                    currChain.push_back(i);
                } else {
                    if(!currChain.empty()) {
                        chains.push_back(currChain);
                    }
                    currChain.clear();
                    currChain.push_back(i); 
                }
                
                lastIn = i;
                j = vec[j - 1];
            }
        }
        if (!currChain.empty()) {
            chains.push_back(currChain);
        }

        ll total_mn = 0;
        ll total_var = 1;

        for(vector<ll>& chain : chains) {
            ll n = chain.size();

            vector<ll> dp(n, 0);
            vector<ll> ways(n, 0);

            for(int i = n - 1; i >= 0; i--) {
                ll q = -1;
                for(int j = i + 1; j < n; j++) {
                    if(chain[j] >= chain[i] + len_t) {
                        q = j;
                        break;
                    }
                }

                if(q == -1) {
                    dp[i] = 1;
                    ways[i] = 1;
                    continue;
                }

                ll mn = LLONG_MAX;
                ll count = 0;
                for(int j = q; j < n; j++) {
                    if(chain[j] >= chain[q] + len_t) break;

                    if (dp[j] < mn) {
                        mn = dp[j];
                        count = ways[j];
                    } else if (dp[j] == mn) {
                        count = (count + ways[j]) % MOD;
                    }
                }
                dp[i] = 1 + mn;
                ways[i] = count;
            }

            ll mn = LLONG_MAX;
            ll count = 0;

            for(int i = 0; i < n; i++) {
                if(chain[i] >= chain[0] + len_t) break;

                if (dp[i] < mn) {
                    mn = dp[i];
                    count = ways[i];
                } else if (dp[i] == mn) {
                    count = (count + ways[i]) % MOD;
                }
            }

            total_mn += mn;
            total_var = (total_var * count) % MOD;
        }

        cout << total_mn << " " << total_var << "\n";
    }

    return 0;
}