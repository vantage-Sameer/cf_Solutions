#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        
        int sum = 0;

        for (auto &x : a){
            cin >> x;
            sum += x;
        }

        vector<int> suff(n);

        suff[n - 1] = a[n - 1];

        for (int i = n - 2; i >= 0; i--) suff[i] = min(a[i], suff[i + 1]);

        int s = 0;

        for (auto &x : suff) s += x;

        vector<int> dp(n, 0);

        dp[0] = 1;

        for (int i = 1; i < n; i++){
            if (suff[i] == suff[i - 1]) dp[i] = dp[i - 1] + 1;

            else dp[i] = 1;
        }

        cout << sum - s + *max_element(dp.begin(), dp.end()) - 1 << endl;
    }

    return 0;
}