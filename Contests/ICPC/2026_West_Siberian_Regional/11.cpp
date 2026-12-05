#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    cin.tie(0);
    ios::sync_with_stdio(0);
    
    int n, m;
    cin >> n >> m;
    
    int Sx = n, Sy = m;
    int Ex = 0, Ey = 0;
    queue<pair<int, int>> q_fire;
    vector<vector<int>> dist_fire(n, vector<int>(m, INT_MAX));
    int dx[] = {1, -1, 0, 0};
    int dy[] = {0, 0, 1, -1};
    
    vector<string> grid(n);
    for(int i = 0; i < n; i++) {
        string s;
        cin >> s;
        
        grid[i] = s;
        for(int j = 0; j < m; j++) {
            if(s[j] == 'S'){
                Sx = i;
                Sy = j;
            } else if (s[j] == 'F') {
                q_fire.push(make_pair(i, j));
                dist_fire[i][j] = 0;
            } else if (s[j] == 'E') {
                Ex = i;
                Ey = j;
            }
        }
    }
    
    while(!q_fire.empty()) {
        pair<int, int> currPair = q_fire.front();
        int x = currPair.first;
        int y = currPair.second;
        q_fire.pop();
        
        for(int dir = 0; dir < 4; dir++) {
            int Mx = x + dx[dir];
            int My = y + dy[dir];
            
            if(Mx >= 0 && Mx < n && My >= 0 && My < m && dist_fire[Mx][My] == INT_MAX && grid[Mx][My] != '#') {
                dist_fire[Mx][My] = dist_fire[x][y] + 1;
                q_fire.push(make_pair(Mx, My));
            }
        }
    }
    
    vector<vector<int>> dist(n, vector<int>(m, -1));
    dist[Sx][Sy] = 0;
    
    queue<pair<int, int>> q;
    q.push(make_pair(Sx, Sy));

    
    while(!q.empty()) {
        pair<int, int> currPair = q.front();
        int x = currPair.first;
        int y = currPair.second;
        q.pop();
        
        for(int dir = 0; dir < 4; dir++) {
            int Mx = x + dx[dir];
            int My = y + dy[dir];
            
            if(Mx >= 0 && Mx < n && My >= 0 && My < m && dist[Mx][My] == -1 && grid[Mx][My] != '#') {
                bool is_exit = (Mx == Ex && My == Ey);
                if ((is_exit && dist[x][y] + 1 <= dist_fire[Mx][My]) || (!is_exit && dist[x][y] + 1 < dist_fire[Mx][My])) {
                    dist[Mx][My] = dist[x][y] + 1;
                    q.push(make_pair(Mx, My));
                }
            }

        }
    }
    
    cout << dist[Ex][Ey] << "\n";
    return 0;
}