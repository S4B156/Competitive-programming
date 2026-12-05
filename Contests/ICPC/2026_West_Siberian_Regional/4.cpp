#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<bool> visited(n + 1, false);
    vector<vector<int>> vec(n + 1);
    while(m--) {
        int u, v;
        cin >> u >> v;

        vec[u].push_back(v);
        vec[v].push_back(u);
    }

    int result = 0;
    for(int i = 1; i <= n; i++) {
        if(vec[i].empty()){
            result++;
            visited[i] = true;
        }
        else {
            int count = 0;
            queue<int> q;
            if(!visited[i]) q.push(i);
            while(!q.empty()) {
                int j = q.front();
                q.pop();
                if(vec[j].size() == 1) {
                    count++;
                }
                for(int k : vec[j]) {
                    if(!visited[k]) q.push(k);
                }
                visited[j] = true;
            }
            result += (count % 2 == 0 ? count / 2 : count / 2 + 1);
        }
    }

    cout << result << "\n";
    return 0;
}