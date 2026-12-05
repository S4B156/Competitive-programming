#include <bits/stdc++.h>

using namespace std;
using ll = long long;

vector<int> g[50005];
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) {
        int n, m;
        cin >> n >> m;

        for (int i = 1; i <= n; i++) {
            g[i].clear();
        }

        for(int i = 0; i < n - 1; i++) {
            int x, y;
            cin >> x >> y;
            g[x].push_back(y);
            g[y].push_back(x);
        }

        queue<pair<int, int>> q;
        vector<bool> visited(n + 1, false);

        int max_depth = 0;
        int root = 1;

        q.push({root, 0});
        visited[root] = true;

        while (!q.empty()) {
            auto [v, depth] = q.front();
            q.pop();

            max_depth = max(max_depth, depth);
            for (int to : g[v]) {
                if (!visited[to]) {
                    visited[to] = true;
                    q.push({to, depth + 1});
                }
            }
        }
        vector<int> vec(m);
        for(int i = 0; i < m; i++) {
            cin >> vec[i];
        }

        cout << max_depth << "\n";
    }

    return 0;
}