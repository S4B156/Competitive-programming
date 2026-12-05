#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll N, M, x, y, S;
    cin >> N >> M >> x >> y >> S;

    ll P = 2 * (N + M);
    S = S % P;

    ll pos = 0;
    if(x == 0) {
        pos = M - y;
    } else if (y == 0) {
        pos = M + x;
    } else if (x == N) {
        pos = M + N + y;
    } else if (y == M) {
        pos = 2 * M + N + (N - x);
    }

    auto print_coords = [&](ll pos) {
        if (pos < M) {
            cout << 0 << " " << M - pos << "\n";
        } else if (pos < N + M) {
            cout << pos - M << " " << 0 << "\n";
        } else if (pos < 2 * M + N) {
            cout << N << " " << pos - N - M << "\n";
        } else {
            cout << N - (pos - 2 * M - N) << " " << M << "\n";
        }
    };

    print_coords((pos - S + P) % P);
    print_coords((pos + S) % P);

    return 0;
}