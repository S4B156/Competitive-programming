#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const long long MOD = 1e9 + 7;

struct segtree{ 
    struct node{
        ll pref, suff, len, sum;
    };

    int size;
    vector<node> tree;

    const node ZERO = { 0LL, 0LL, 0LL, 0LL};

    node combine(const node& a, const node& b) {
        ll new_pref = (a.pref == a.len) ? (a.len + b.pref) : a.pref;
        ll new_suff = (b.suff == b.len) ? (b.len + a.suff) : a.suff;
        return {new_pref, new_suff, a.len + b.len, a.sum + b.sum};
    }

    void build(int x, int lx, int rx) {
        if (rx - lx == 1) {
            tree[x] = {0LL, 0LL, 1LL, 0LL};
            return;
        }
        int m = (lx + rx) / 2;
        build(2 * x + 1, lx, m);
        build(2 * x + 2, m, rx);
        tree[x] = combine(tree[2 * x + 1], tree[2 * x + 2]);
    }
    
    void init(int n) {
        size = 1;
        while(size < n) size *= 2;
        tree.assign(2 * size - 1, ZERO);
        build(0, 0, size);
    }   

    void set(int i, ll v, int x, int lx, int rx) {
        if(i < lx || i >= rx) {
            return;
        } if (rx - lx == 1) {
            tree[x] = {v, v, 1LL, v};
            return;
        }

        int m = (rx + lx) / 2;
        set(i, v, 2*x + 1, lx, m);
        set(i, v, 2*x + 2, m, rx);
        tree[x] = combine(tree[2*x + 1], tree[2*x + 2]);
    }

    void set(int i, ll v) {
        set(i, v, 0, 0, size);
    }

    node query_node(int l, int r, int x, int lx, int rx) {
        if (l >= rx || r <= lx) return ZERO;
        if (l <= lx && rx <= r) return tree[x];

        int m = (rx + lx) / 2;
        return combine(query_node(l, r, 2*x + 1, lx, m), query_node(l, r, 2*x + 2, m, rx));
    }

    ll max_pref(int l, int r) {
        return query_node(l, r, 0, 0, size).pref;
    }

    ll max_suff(int l, int r) {
        return query_node(l, r, 0, 0, size).suff;
    }

    ll get_sum(int l, int r) {
        if (l >= r) return 0LL;
        return query_node(l, r, 0, 0, size).sum;
    }
};

int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    int n, L, R;
    cin >> n >> L >> R;

    vector<ll> vec(n);
    vector<ll> sort_vec(n);
    for(int i = 0; i < n; i++) {
        cin >> vec[i];
        sort_vec[i] = i;
    }

    sort(sort_vec.begin(), sort_vec.end(), [&](int a, int b){ return vec[a] < vec[b]; });

    segtree st;
    st.init(n);

    ll ans = 1;
    for(int i : sort_vec) {
        int k = 1;
        int right = st.max_pref(i + 1, n);
        int left = st.max_suff(0, i);
        
        for (ll dr = 1; dr <= min<ll>(left, R); dr++) {
            ll f = i - dr;
            ll l_chk = max(0LL, f - L);
            if (st.get_sum(l_chk, f) == (f - l_chk)) {
                k++;
            }
        }

        k += min(right, L);

        ans = (ans * k) % MOD;
        st.set(i, 1);
    }

    cout << ans << "\n";
    
    return 0;
}