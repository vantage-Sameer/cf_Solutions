#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n + 1, 0);

        for (int i = 1; i <= n; i++) cin >> a[i];

        vector<int> dp(n + 1, 0);

        for (int i = 1; i <= n; i++){
            dp[i]++;

            if (i - a[i] >= 0) dp[i - a[i]]--;
        }

        for (int i = n - 1; i > 0; i--) dp[i] += dp[i + 1];

        for (int i = 1; i <= n; i++){
            if (dp[i] > 0) cout << 1 << " ";

            else cout << 0 << " ";
        }

        el
    }

    return 0;
}