#include <bits/stdc++.h>

using namespace std;
using ll = long long;

struct segtree{ 
    struct node {
        ll pref, suff, sum, seg;
    };

    int size;
    vector<node> tree;
    const node ZERO = {0, 0, 0, 0};
    
    void init(int n) {
        size = 1;
        while(size < n) size *= 2;
        tree.assign(2 * size - 1, ZERO);
    }

    node combine(node a, node b) {
        return {
            max(a.sum + b.pref, a.pref),
            max(b.sum + a.suff, b.suff),
            a.sum + b.sum,
            max(max(a.seg, b.seg), a.suff + b.pref)
        };
    }

    node one_element(int x) {
        return {
            max(x, 0),
            max(x, 0),
            x,
            max(x, 0)
        };
    }

    void build(vector<ll> &vec, int x, int lx, int rx) {
        if(rx - lx == 1) {
            if(lx < vec.size()) tree[x] = one_element(vec[lx]);
            return;
        }

        int m = (rx + lx) / 2;
        build(vec, 2*x + 1, lx, m);
        build(vec, 2*x + 2, m, rx);
        tree[x] = combine(tree[2*x + 1], tree[2*x + 2]);
    }

    void build(vector<ll> &vec) {
        init(vec.size());
        build(vec, 0, 0, size);
    }

    void set(int i, ll v, int x, int lx, int rx) {
        if(i < lx || i >= rx) {
            return;
        } else if (rx - lx == 1) {
            tree[x] = one_element(v);
            return;
        }

        int m = (rx + lx) / 2;
        set(i, v, 2*x + 1, lx, m);
        set(i, v, 2*x + 2, m, rx);

        tree[x] = combine(tree[2*x + 1], tree[2*x + 2]);
    }

    void set(int i, int v){
        set(i, v, 0, 0, size);
    }

    ll max_segment(){
        return tree[0].seg;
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

    cout << seg.max_segment() << "\n";
    while(m--) {
        int i, u;
        cin >> i >> u;

        seg.set(i, u);
        cout << seg.max_segment() << "\n";
    }
    
    return 0;
}
