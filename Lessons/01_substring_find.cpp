#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    // Алгоритм Рабина — Карпа

    /*
    string s = "abadsdcavabaas";
    string sf = "ava";

    int len_s = s.size();
    int len_sf = sf.size();

    if(len_sf > len_s) return 0;

    // также тут можно добавить второй M и x, чтобы гарантировать уникальность
    int M = 1e9 + 7;
    int x = 31;
    */

    // Способ #1
    /*
    // тут интересно что степени идут от 0 – n
    vector<int> degrees(len_s, 1);
    for(int i = 1; i < len_s; i++) {
        degrees[i] = ((ll)degrees[i - 1] * x) % M;
    }

    vector<int> prefix(len_s + 1, 0);
    for(int i = 1; i <= len_s; i++) {
        prefix[i] = (prefix[i - 1] + (ll)s[i - 1] * degrees[i - 1]) % M;
    }

    int sf_hash = 0;
    for(int i = 0; i < len_sf; i++) {
        sf_hash = (sf_hash + (ll)sf[i] * degrees[i]) % M;
    }

    for(int i = len_sf; i <= len_s; i++) {
        int curr_hash = (prefix[i] - prefix[i - len_sf] + M) % M;
        int target_hash = ((ll)sf_hash * degrees[i - len_sf]) % M;

        if (curr_hash == target_hash) {
            // Тут можно добавить защиту от коллизий 
            // в виде проверки, либо сделать выше два модуля
            cout << i - len_sf << "; " << i - 1 << "\n";
        }
    }
    */

    // Способ #2, через скользящий хэш
    /*
    int p_pow = 1;
    for(int i = 1; i < len_sf; i++) {
        p_pow = ((ll)p_pow * x) % M;
    }
    
    int curr_hash = 0, sf_hash = 0;
    for(int i = 0; i < len_sf; i++) {
        curr_hash = ((ll)curr_hash * x + s[i]) % M;
        sf_hash = ((ll)sf_hash * x + sf[i]) % M;
    }

    if(curr_hash == sf_hash && s.substr(0, len_sf) == sf) {
        cout << "0; " << len_sf - 1 << "\n";
    } 

    for(int i = len_sf; i < len_s; i++) {
        curr_hash = (curr_hash - ((ll)s[i - len_sf] * p_pow) % M + M) % M;
        curr_hash = ((ll)curr_hash * x + s[i]) % M;

        if(curr_hash == sf_hash && s.substr(i - len_sf + 1, len_sf) == sf) {
            cout << i - len_sf + 1 << "; " << i << "\n";
        }
    }
    */

    /*
    Поиск нескольких слов одинаковой длины в тексте
    Сравнение двух подстрок в строке, одинаковой длины
    Поиск самой длинной подстроки, которая встречается > 1 раза
    */

    // -----------------------------------------------------------------------

    // Алгоритм Кнута — Морриса — Пратта

    /*
    string s = "asbasdssdsaadfaasasaasaaassaaassabfd";
    string sf = "assa";

    int len_s = s.size();
    int len_sf = sf.size();

    if(len_sf > len_s || len_sf == 0) return 0;
    */

    /*
    Найти такую подстроку k, которая является префиксом и суффиксом
    одновременно и при этом не равно s
    
    if (s == "") return 0;
    else if (len_s == 1) {
        cout << "";
        return 0;
    }
    ...
    */

    // Способ 1
    /* 
    vector<int> vec(len_sf, 0);
    for(int i = 1; i < len_sf; i++) {
        int k = vec[i - 1];
        if(sf[i] == sf[k]) {
            vec[i] = k + 1;
        } else {
            while(k > 0 && s[i] != sf[k]) {
                k = vec[k - 1];
            }
            vec[i] = sf[i] != sf[k] ? 0 : k + 1;
        }
    }

    int i = 0, j = 0;
    while(i < len_s) {
        if(s[i] == sf[j]) {
            i++;
            j++;

            if(j == len_sf) {
                cout << i - j << "; " << i << "\n";
                j = vec[j - 1];
            }
        } else {
            if(j > 0) {
                j = vec[j - 1];
            } else {
                i++;
            }
        }
    }
    */

    // Способ 2
    /*
    s = sf + "#" + s;
    len_s = s.size();
    vector<int> vec(len_s, 0);
    for(int i = 1; i < len_s; i++) {
        int k = vec[i - 1];
        if(s[i] == s[k]) {
            vec[i] = k + 1;
        } else {
            while(k > 0 && s[i] != s[k]) {
                k = vec[k - 1];
            }
            vec[i] = s[i] != s[k] ? 0 : k + 1;
        }
        
        if(vec[i] == len_sf) {
            cout << i - 2 * len_sf << "; " << i - len_sf << "\n";
        }
    }
    */

    /*
    Используется для поиска подстроки в строке за лин время O(N + M).
    Использует массив в котором хранятся длины таких строк которые одновременно
    являются и прификсом и суффиксом и при этом не равны самой строке.
    */

    // -----------------------------------------------------------------------    
    
    // Алгоритм Ахо — Корасик
    /*
    Поиск нескольких подстрок разной длины в строке.
    */

    

    return 0;
}