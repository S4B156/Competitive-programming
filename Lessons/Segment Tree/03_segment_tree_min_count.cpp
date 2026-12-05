#include <bits/stdc++.h>

using namespace std;
using ll = long long;

struct segtree{ 
    int size;
    vector<pair<ll, int>> tree;
    
    void init(int n) {
        size = 1;
        while(size < n) size *= 2;
        tree.assign(2 * size - 1, {});
    }

    pair<ll, int> combine(pair<ll, int> a, pair<ll, int> b) {
        if(a.first > b.first) return b;
        else if (a.first < b.first) return a;
        return {a.first, a.second + b.second};
    }

    void build(vector<ll> &vec, int x, int lx, int rx) {
        if(rx - lx == 1) {
            if(lx < vec.size()) {
                tree[x].first = vec[lx];
                tree[x].second = 1;
            }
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

    void print() {
        for(pair<ll, int> v : tree) cout << "{" << v.first << ", " << v.second << "} ";
        cout << "\n";
    }

    void set(int i, int v, int x, int lx, int rx) {
        if(i < lx || i >= rx) {
            return;
        } else if (rx - lx == 1) {
            tree[x].first = v;
            tree[x].second = 1;
            return;
        }

        int m = (rx + lx) / 2;
        set(i, v, 2*x + 1, lx, m);
        set(i, v, 2*x + 2, m, rx);

        tree[x] = combine(tree[2*x + 1], tree[2*x + 2]);
    }

    void set(int i, int v) {
        set(i, v, 0, 0, size);
    }

    ll min_element(int l, int r, int x, int lx, int rx) {
        if (l >= rx || r <= lx) return LLONG_MAX;
        if (l <= lx && rx <= r) return tree[x].first;

        int m = (rx + lx) / 2;
        return min(min_element(l, r, 2*x + 1, lx, m), min_element(l, r, 2*x + 2, m, rx));
    }

    ll min_element(int l, int r) {
        return min_element(l, r, 0, 0, size);
    }

    pair<ll, int> min_element_count(int l, int r, int x, int lx, int rx) {
        if (l >= rx || r <= lx) return {LLONG_MAX, 0};
        if (l <= lx && rx <= r) return tree[x];

        int m = (rx + lx) / 2;

        return combine(
            min_element_count(l, r, 2*x + 1, lx, m), 
            min_element_count(l, r, 2*x + 2, m, rx)
        );
    }

    pair<ll, int> min_element_count(int l, int r) {
        return min_element_count(l, r, 0, 0, size);
    }
};

int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    /*
    segtree seg;
    seg.init(8);

    vector<ll> vec = {2, 1, 5, 3, 1, 8, 1, 4};
    // for(int i = 0; i < vec.size(); i++) {
    //     seg.set(i, vec[i]);
    // }

    seg.build(vec);

    cout << seg.min_element_count(1, 6) << "\n";
    seg.print();
    */

    int n, m;
    cin >> n >> m;

    segtree seg;
    seg.init(n);

    vector<ll> vec(n);
    for(auto& v : vec) cin >> v;

    seg.build(vec);

    while(m--) {
        int o;
        cin >> o;
        
        if(o == 1) {
            int i, u;
            cin >> i >> u;

            seg.set(i, u);
        } else {
            int l, r;
            cin >> l >> r;

            auto _min = seg.min_element_count(l, r);
            cout << _min.first << " " << _min.second << "\n";
        }
    }
    
    return 0;
}
