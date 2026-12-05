#include <bits/stdc++.h>

using namespace std;
using ll = long long;

struct segtree{ 
    int size;
    vector<ll> tree;
    
    void init(int n) {
        size = 1;
        while(size < n) size *= 2;
        tree.assign(2 * size - 1, 0);
    }

    void build(vector<ll> &vec, int x, int lx, int rx) {
        if(rx - lx == 1) {
            if(lx < vec.size()) tree[x] = vec[lx];
            return;
        }

        int m = (rx + lx) / 2;
        build(vec, 2*x + 1, lx, m);
        build(vec, 2*x + 2, m, rx);
        tree[x] = tree[2*x + 1] + tree[2*x + 2];
    }

    void build(vector<ll> &vec) {
        init(vec.size());
        build(vec, 0, 0, size);
    }

    void print() {
        for(int v : tree) cout << v << " ";
        cout << "\n";
    }

    void set(int i, int v, int x, int lx, int rx) {
        if(i < lx || i >= rx) {
            return;
        } else if (rx - lx == 1) {
            tree[x] = v;
            return;
        }

        int m = (rx + lx) / 2;
        set(i, v, 2*x + 1, lx, m);
        set(i, v, 2*x + 2, m, rx);

        tree[x] = tree[2*x + 1] + tree[2*x + 2];
    }

    void set(int i, int v) {
        set(i, v, 0, 0, size);
    }

    ll count_greater(int l, int r, int x, int lx, int rx) {
        if (l >= rx || r <= lx) return 0;
        if (l <= lx && rx <= r) return tree[x];

        int m = (rx + lx) / 2;
        return count_greater(l, r, 2*x + 1, lx, m) + count_greater(l, r, 2*x + 2, m, rx);
    }

    ll count_greater(int l, int r) {
        return count_greater(l, r, 0, 0, size);
    }
};

int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    int n;
    cin >> n;

    segtree seg;
    vector<ll> vec(n, 0);
    seg.build(vec);

    for(auto& v : vec) cin >> v;

    for(int i = 0; i < n; i++) {
        cout << seg.count_greater(vec[i] - 1, n) << " ";
        seg.set(vec[i] - 1, 1);
    }
    
    return 0;
}