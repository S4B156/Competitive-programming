#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const long long INF = 1e18;

class min_stack {
private:
    stack<ll> snum;
    stack<ll> smin;
public:
    // pop, top, push, empty, get_min
    void push(ll num){
        snum.push(num);
        if(smin.empty()){
            smin.push(num);
        } else {
            smin.push(min(num, smin.top()));
        }
    }

    ll top(){
        return snum.top();
    }

    // maybe exception
    ll get_min() {
        return smin.empty() ? INF : smin.top();
    }

    bool empty(){
        return snum.empty();
    }

    void pop(){
        snum.pop();
        smin.pop();
    }
};

class min_queue {
private:
    min_stack left_s;
    min_stack right_s;

    void propagate() {
        while(!right_s.empty()) {
            left_s.push(right_s.top());
            right_s.pop();
        }
    }
public:
    void push(ll num) {
        right_s.push(num);
    }

    ll get_min() {
        return min(left_s.get_min(), right_s.get_min());
    }

    void pop() {
        if(left_s.empty()){
            propagate();
        }
        left_s.pop();
    }
};

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    /* 
        два стэка и поиск минимума    
        очередь - два стэка леваый и правый --------|1, 3, 2
        при пустом стэка слева 1, 3, 2 | ---------
        propogate - долго амортизированно pop O(1)
        q min = min(min left stack, min right stack);
    */

    // int n, k;
    // cin >> n >> k;
    
    // min_queue minq;
    // for(int i = 0; i < k; i++) {
    //     ll j;
    //     cin >> j;
    //     minq.push(j);
    // }
    
    // for(int i = k; i < n; i++) {
    //     cout << minq.get_min() << "\n";
    //     minq.pop();

    //     ll j;
    //     cin >> j;
    //     minq.push(j);
    // }
    // cout << minq.get_min() << "\n";

    /*
        очередь кандидатов в минимумы
    */

    int n, k;
    cin >> n >> k;
    
    deque<pair<ll, ll>> dq;
    for(int i = 0; i < k; i++) {
        ll j;
        cin >> j;
        while(!dq.empty() && dq.back().first > j){
            dq.pop_back();
        }
        dq.emplace_back(j, i);
    }
    
    for(int i = k; i < n; i++) {
        ll j;
        cin >> j;

        cout << dq.front().first << "\n";

        while(!dq.empty() && dq.back().first > j){
            dq.pop_back();
        }
        dq.emplace_back(j, i);

        if(dq.front().second == i - k) dq.pop_front();
    }
    cout << dq.front().first;
    return 0;
}

/*
    удобно
    for(auto& a_i : a) cin >> a;
*/