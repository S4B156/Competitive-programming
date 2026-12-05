#include <bits/stdc++.h>

using namespace std;

const int MAXN = 200001;
vector<int> g[MAXN];
vector<bool> visited(MAXN);
vector<int> colored(MAXN);

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        for(int i = 0; i < n; i++) {
            int u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }

        for (int i = 1; i <= n; i++) {
            if (g[i].size() != 2) {
                cout << "NO" << "\n";
                goto next_t;
            }
        }

        for(int i = 1; i <= n; i++) {
            if(!visited[i]) {
                visited[i] = true;
                colored[i] = 1;
                queue<int> q;
                q.push(i);
                
                while(!q.empty()) {
                    int u = q.front();
                    q.pop();

                    for(int v : g[u]) {
                        if(!visited[v]) {
                            visited[v] = true;
                            colored[v] = -colored[u];
                            q.push(v);
                        } else {
                            if(colored[v] == colored[u]) {
                                cout << "NO" << "\n";
                                goto next_t;
                            }
                        }
                    }
                }
            }
        }

        cout << "YES" << "\n";

        next_t:;

        for (int i = 0; i <= n; ++i) {
            g[i].clear();
            visited[i] = false;
            colored[i] = 0;
        }
    }

    return 0;
}