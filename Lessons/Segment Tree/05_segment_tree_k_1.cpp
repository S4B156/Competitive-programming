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

    ll find(int k, int x, int lx, int rx) {
        if(rx - lx == 1) return lx;

        ll s = tree[2*x + 1];

        int m = (rx + lx) / 2;
        if(s > k) {
            return find(k, 2*x + 1, lx, m);
        }
        return find(k - s, 2*x + 2, m, rx);
    }

    ll find(int k) {
        return find(k, 0, 0, size);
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
            int i;
            cin >> i;

            if(vec[i] == 1){
                seg.set(i, 0);
                vec[i] = 0;
            } else {
                seg.set(i, 1);
                vec[i] = 1;
            }
        } else {
            int k;
            cin >> k;

            cout << seg.find(k) << "\n";
        }
    }
    
    return 0;
}