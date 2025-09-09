/*
you are given an array a consisting of n non negative integers.
in there some int are missing and represented by -1
we define that the array a is good if and only if the following hold for every 
1<i<n-2

mex = max -min


*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        set<int> vals;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] != -1) vals.insert(a[i]);
        }

        string ans = "YES";

        if (vals.size() > 2) {
            ans = "NO";
        } else if (vals.size() == 2) {
            auto it = vals.begin();
            int x = *it; ++it;
            int y = *it;
            if (abs(x - y) > 1) ans = "NO";
        }
        // If vals.size() <= 1, always YES

        cout << ans << "\n";
    }

    return 0;
}
