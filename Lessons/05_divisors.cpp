#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    cin.tie(nullptr) -> sync_with_stdio(false);

    

    return 0;
}

// Для чисел 1e12 – 1e14
vector<long long> get_divisors(long long n) {
    vector<long long> divs;
    for(long long i = 1; i * i <= n; ++i) {
        if(n % i == 0) {
            divs.push_back(i);
            if(i * i != n) {
                divs.push_back(n / i);
            }
        }
    }
    // sort(divs.begin(), divs.end());
    return divs;
}

// Решето Эратосфена + SPF, для чисел до 1e7 при большом количестве операции поиска делителя
const int MAXN = 1e7;
vector<int> spf(MAXN + 1, 0);

void init() {
    for(int i = 2; i <= MAXN; i++) {
        if(spf[i] == 0) {
            spf[i] = i;
            for(long long j = 1LL * i * i; j <= MAXN; j += i) {
                if(spf[j] == 0) spf[j] = i;
            }
        }
    }
}

vector<long long> get_divisors_2(long long n) {
    vector<pair<int, int>> vec;

    while(n > 1) {
        int p = spf[n];
        int cnt = 0;

        while(n % p == 0) {
            n /= p;
            cnt++;
        }

        vec.emplace_back(p, cnt);
    }

    vector<long long> divs = {1};
    for(auto [p, cnt] : vec) {
        int k = p;
        int oldSize = divs.size();
        for(int power = 1; power <= cnt; power++) {
            for(int j = 0; j < oldSize; j++) {
                divs.push_back(divs[j] * k);
            }
            k *= k;
        }
    }

    return divs;
}