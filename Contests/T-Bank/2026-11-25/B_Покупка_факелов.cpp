#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve();
int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

void solve() {
    ll x, y, k;
    cin >> x >> y >> k;

    cout << (((y * k + k) - 1) / (x - 1)) // Количество факелов которое нам нужно, отнимаю -1 в первой части чтобы посчитать именно кол-во шагов
            + (((y * k + k) - 1) % (x - 1) == 0 ? 0 : 1) // Тут проверяю округлилось ли число
            + k << "\n"; // Плюс кол-во переходов обмена в уголь
    // Для округления можно использовать формулу (A + B - 1) / B
    /*
    (y * k + k - 1 + x - 1 - 1) / (x - 1) + k
    */
}