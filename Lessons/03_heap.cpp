#include <bits/stdc++.h>

using namespace std;
using ll = long long;

class heap { 
private:
    vector<ll> h;
public:
    void push(ll v) {
        h.push_back(v);
        ll x = (ll) h.size() - 1LL;
        ll px = (x + 1LL) / 2LL;
        while (x > 0LL && h[px] < h[x]) {
            swap(h[px], h[x]);
            x = px;
            px = (x + 1LL) / 2LL;
        }
    }
    
    void pop() {
        h.front() = h.back();
        h.pop_back();

        ll x = 0LL, x1 = 1LL, x2 = 2LL, h_size = (ll) h.size();
        while (x2 < h_size and (h[x] < h[x1] or h[x] < h[x2])) {
            if (h[x1] >= h[x2]) {
                swap(h[x1], h[x]);
                x = x1;
            } else {
                swap(h[x2], h[x]);
                x = x2;
            }
            x1 = 2LL * x + 1LL;
            x2 = 2LL * x + 2LL;
        }
        if(x1 < h_size && x2 >= h_size && h[x] < h[x1]) {
            swap(h[x], h[x1]);
        }
    }

    ll top() {
        return h.front();
    }
};

// плохая реализация из-за использования памяти - O(N)
void heap_sort(vector<int> &vec) {
    heap hp;
    for(int v : vec) hp.push(v);

    for(int i = vec.size() - 1; i >= 0; i--) {
        vec[i] = hp.top();
        hp.pop();
    }
}

void heapify(vector<int> &vec, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && vec[left] > vec[largest]) {
        largest = left;
    }

    if(right < n && vec[right] > vec[largest]) {
        largest = right;
    }

    if (largest != i) { 
        swap(vec[i], vec[largest]);
        heapify(vec, n, largest);
    }
}

void true_heap_sort(vector<int> &vec) {
    int n = vec.size();
    for(int i = n / 2 - 1; i >= 0; i--) {
        heapify(vec, n, i);
    }

    for(int i = n - 1; i > 0; i--) { 
        swap(vec[0], vec[i]);
        heapify(vec, i, 0);
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    /*
    куча - очередь с приоритетами - это полное бин дерево
    дерево - связ граф без циклов - каждый потомок больше предка или наоборот
    сбалансированное дерево - левый и правый потомок у них размер отличается не меньше чем на 1 - к счастью это не относится к куче, т.к. это complete binary tree
    ! - по слоям слева на право.
    при добавлений - добавляем в конец массива и идет вверх по предкам, пока все не норм итд
    при удалений - мы удаляем всегда верхнее значение и после удаление мы добавляем туда ласт значение массива и его спускаем пока не будет удовлетворять условию

    реализация:
    0
    1 2
    3 4 5 6
    ...
    хранится в виде массива, удобно добавлять и удалять.

    x
    2x + 1, 2x + 2

    (x + 1) / 2 - каков наш предок
    асимптотика - O(высоты = log(n))

    определение O-большого*

    ---

    знаки после запятой:
    iomanip
    fixed << setprecision(2) << ...

    pq<ll, vector<ll>, less<lli> / greater<lli>> pq
    */

    /*
    код был для того чтобы решить задачу хипуй на coderun

    heap pq;
    ll n;
    cin >> n;
    ll cmd, v;

    while(n-- > 0) {
        cin >> cmd;
        if(cmd == 0LL) {
            cin >> v;
            pq.push(v);
        } else {
            cout << pq.top() << "\n";
            pq.pop();
        }
    }

    ---

    функция heapify использует логику просева сверху вниз, в то время как обычный push снизу вверх,
    обычный push работает за o(nlog(n)), а heapify за o(n), что делает его быстрее и лучше, нам также
    не нужно тратить память на создание нового массива, ведь делается все там же.
    логика очен проста и понятна. Логика heapify и pop имеет что-то общее.
    */

    int n;
    cin >> n;
    vector<int> vec;
    while(n--){
        int v;
        cin >> v;
        vec.push_back(v);
    }
    
    true_heap_sort(vec);

    for(int v : vec) cout << v << " ";

    return 0;
}