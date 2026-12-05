#include <bits/stdc++.h>

using namespace std;

int recursion(vector<int> &vec, int n, int currIndex, int lastMove){
    int restingCount = 0;
    for(int i = currIndex; i < n; i++) {
        int currMove = vec[i]; // 1, 2, 3, 0
        // 0 3 - 2, 1, 0
        
        // 1 3 - 2, 0
        // 1 2 - 2, 0
        // 0 2 - 2, 0
        
        // 2 3 - 1, 0
        // 2 1 - 1, 0
        // 0 1 - 1, 0

        // 1 0 - 0
        // 2 2 - 0
        // 2 0 - 0
        // 1 1 - 0
        // 0 0 - 0
        if(lastMove == currMove || currMove == 0){
            restingCount++;
            lastMove = 0;
        } else if (lastMove == 0 && currMove == 3){
            if(i >= n - 1) break;
            else if(vec[i + 1] == 3){
                int a = recursion(vec, n, i + 1, 2);
                int b = recursion(vec, n, i + 1, 1);
                // int c = recursion(vec, n, i + 1, 0) + 1;

                restingCount += min(a, b);
                return restingCount;
            }
        } else if ((lastMove == 1 && (currMove == 3 || currMove == 2)) || (lastMove == 0 && currMove == 2)){
            lastMove = 2;
        } else {
            lastMove = 1;
        }
    }
    return restingCount;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<int> vec(n);
    for(int i = 0; i < n; i++) cin >> vec[i];

    int restingCount = recursion(vec, n, 0, 0);

    cout << restingCount;
    return 0;
}