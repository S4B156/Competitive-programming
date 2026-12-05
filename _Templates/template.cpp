#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define rep(i, a, b) for (int i = (a); i < (b); ++i)
#define per(i, a, b) for (int i = (b) - 1; i >= (a); --i)
#define each(x, a) for (auto& x : a)

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back

constexpr int INF = 1e9;
constexpr ll LINF = 4e18;

#ifdef LOCAL
template <typename T>
void _print(const T& x) { cerr << x; }
template <typename A, typename B>
void _print(const pair<A, B>& p) { cerr << '{'; _print(p.first); cerr << ", "; _print(p.second); cerr << '}'; }
template <typename T>
void _print(const vector<T>& v) { cerr << '['; for (int i = 0; i < sz(v); ++i) { if (i) cerr << ", "; _print(v[i]); } cerr << ']'; }
#define dbg(x) cerr << #x << " = ", _print(x), cerr << '\n'
#else
#define dbg(x)
#endif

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
    
}

/*
лайфхак:

#include <bits/stdc++.h>

using namespace std;

// Автоматически заменяем все int на long long во всем коде ниже
#define int long long

int32_t main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    

    return 0;
}
*/