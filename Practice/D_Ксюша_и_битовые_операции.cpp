#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    n = pow(2, n);

    vector<ll> tree(2 * n - 1, 0);
    for(int i = 0; i < n; i++) {
        ll j;
        cin >> j;
        tree[2 * n - 2 - i] = j;
    }

    int k = 2 * n - 2;
    int j = n;
    while(k > 0) {
        for(int i = 0; i < j; i+=2) {
            ll firstNode = tree[k - i];
            ll secondNode = tree[k - i - 1];

            tree[(k - i - 1) / 2] = firstNode | secondNode;
        }
        k -= j;
        if(k <= 0) break;
        
        j /= 2;
        for(int i = 0; i < j; i+=2) {
            ll firstNode = tree[(int)k - i];
            ll secondNode = tree[(int)k - i - 1];

            tree[(k - i - 1) / 2] = firstNode ^ secondNode;
        }
        k -= j;
        j /= 2;
    }
    
    while(m--) {
        int i;
        ll v;
        cin >> i >> v;

        i = 2 * n - 1 - i;
        tree[i] = v;
        while(i > 0) {
            int parent = (i - 1) / 2;
            int child1 = (2 * parent + 1);
            int child2 = (2 * parent + 2);
            tree[parent] = tree[child1] | tree[child2];

            i = parent;

            if(i <= 0) break;
            parent = (i - 1) / 2;
            child1 = (2 * parent + 1);
            child2 = (2 * parent + 2);
            tree[parent] = tree[child1] ^ tree[child2];

            i = parent;
        }
        cout << tree[0] << "\n";
    }

    return 0;
}