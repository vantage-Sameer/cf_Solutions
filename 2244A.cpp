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

        string s;
        cin >> s;

        vector<int> dp(n);

        dp[0] = (s[0] == '#'? 1 : 0);

        for (int i = 1; i < n; i++){
            if (s[i] == '#') dp[i] = dp[i - 1] + 1;

            else dp[i] = 0;
        }

        cout << (*max_element(dp.begin(), dp.end()) + 1)/2 << endl;
    }

    return 0;
}