#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N, M, k;
    cin >> N >> M >> k;

    for(int i = 0; i < M; i++) {
        int u, v;
        cin >> u >> v;
    }

    cout << (abs(k * N - M * 2) % 2 == 0 ? "YES" : "NO");
    return 0;
}