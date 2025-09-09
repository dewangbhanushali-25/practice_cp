#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// ...existing code...
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> S(n);
        long long total = 0;
        int cnt0 = 0;
        for (int i = 0; i < n; ++i) {
            cin >> S[i];
            total += S[i];
            if (S[i] == 0) ++cnt0;
        }
        // Optimal extra gain: each 0 can be used to get +1 via a mex operation.
        cout << (total + cnt0) << '\n';
    }
    return 0;
}
//
/*
explaination: 

ou have a multiset S of n non‑negative integers.
You may repeatedly remove any subset S' and either add sum(S') or mex(S') to your score.
Maximize the total score after removing all*/