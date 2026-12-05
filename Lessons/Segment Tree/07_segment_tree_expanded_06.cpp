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
        tree[x] = max(tree[2*x + 1], tree[2*x + 2]);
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

        tree[x] = max(tree[2*x + 1], tree[2*x + 2]);
    }

    void set(int i, int v) {
        set(i, v, 0, 0, size);
    }

    ll first_above(int above, int l, int x, int lx, int rx) {
        if(tree[x] < above || rx <= l) return -1;
        if(rx - lx == 1) return lx;

        int m = (rx + lx) / 2;
        
        ll left = first_above(above, l, 2*x + 1, lx, m);
        if(left == -1) {
            return first_above(above, l, 2*x + 2, m, rx);
        }
        return left;
    }

    ll first_above(int x, int l) {
        return first_above(x, l, 0, 0, size);
    }
};

int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    int n, m;
    cin >> n >> m;

    vector<ll> vec(n);
    for(auto& v : vec) cin >> v;

    segtree seg;
    seg.build(vec);

    while(m--) {
        int o;
        cin >> o;
        
        if(o == 1) {
            int i, u;
            cin >> i >> u;

            seg.set(i, u);
        } else {
            int x, l;
            cin >> x >> l;

            cout << seg.first_above(x, l) << "\n";
        }
    }
    
    return 0;
}