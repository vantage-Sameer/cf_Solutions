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

        vector<int> pref(n), sum(n);

        pref[0] = a[0];

        for (int i = 1; i < n; i++) pref[i] = max(a[i], pref[i - 1]);

        sum[n - 1] = a[n - 1];

        for (int i = n - 2; i >= 0; i--) sum[i] = a[i] + sum[i + 1];

        for (int k = 1; k < n; k++){
            if (a[n - k] < pref[n - k - 1]) cout << sum[n - k] - a[n - k] + pref[n - k - 1] << " ";

            else cout << sum[n - k] << " ";
        }

        cout << sum[0] << endl;
    }

    return 0;
}