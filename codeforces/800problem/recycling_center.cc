#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long c;
        cin >> n >> c;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(), a.end());
        int ans = n; // worst case pay for all

        // Try taking i-th bag as the first free candidate
        for (int i = 0; i < n; i++) {
            int coins = 0;
            long long curr = a[i];
            if (curr > c) coins++;

            long long multiplier = 2;
            for (int j = 0; j < n; j++) {
                if (j == i) continue;
                long long w = a[j] * multiplier;
                if (w > c) coins++;
                multiplier *= 2;
            }
            ans = min(ans, coins);
        }

        cout << ans << "\n";
    }
    return 0;
}
