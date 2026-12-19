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

    void set(int i, ll v, int x, int lx, int rx) {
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

    void set(ll i, ll v) {
        set(i, v, 0, 0, size);
    }

    ll max_element(int l, int r, int x, int lx, int rx) {
        if (l >= rx || r <= lx) return 0;
        if (l <= lx && rx <= r) return tree[x];

        int m = (rx + lx) / 2;
        return max(max_element(l, r, 2*x + 1, lx, m), max_element(l, r, 2*x + 2, m, rx));
    }

    ll max_element(int l, int r) {
        return max_element(l, r, 0, 0, size);
    }
};

void solve();
int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

void solve() {
    int n, q;
    cin >> n >> q;

    vector<ll> ipt(n);
    for(auto& v : ipt) cin >> v;

    vector<ll> vec(n - 1), mod(n - 1);
    for(int i = 1; i < n; i++) {
        vec[i - 1] = ipt[i] - ipt[i - 1];
        mod[i - 1] = abs(vec[i - 1]);
    }

    segtree st;
    st.build(mod);
    ll first = ipt[0];

    while(q--) {
        int OP;
        cin >> OP;

        if(OP == 1) {
            int l, r, x;
            cin >> l >> r >> x;

            if(l == 1) first += x;

            if(l > 1) {
                vec[l - 2] += x;
                st.set(l - 2, abs(vec[l - 2]));
            }

            if(r < n) {
                vec[r - 1] -= x;
                st.set(r - 1, abs(vec[r - 1]));
            }
        } else if (OP == 2) {
            int l, r, v;
            cin >> l >> r >> v;

            ll left = 0, right = 0, cur = first;
            for(int i = 0; i < n; i++) {
                if(i == l - 2) left = cur;
                if(i == r) right = cur;
                if(i < n - 1) cur += vec[i];
            }

            if(l > 1) {
                vec[l - 2] = v - left;
                st.set(l - 2, abs(vec[l - 2]));
            } else {
                first = v;
            }

            if(r < n) {
                vec[r - 1] = right - v;
                st.set(r - 1, abs(vec[r - 1]));
            }

            for(int i = l - 1; i <= r - 2; i++) {
                vec[i] = 0;
                st.set(i, 0);
            }
        } else {
            int l, r;
            cin >> l >> r;

            cout << st.max_element(l - 1, r - 1) << "\n";
        }
    }
}