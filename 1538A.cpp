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

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        int mn = *min_element(all(a)), mx = *max_element(all(a));

        vector<int> dp(2);

        for (int i = 0; i < n; i++){
            if (a[i] == mn) dp[0] = i;

            if (a[i] == mx) dp[1] = i;
        }

        sort(all(dp));

        cout << min({dp[1] + 1, n - dp[0], dp[0] + 1 + n - dp[1]}) << endl;
    }

    return 0;
}