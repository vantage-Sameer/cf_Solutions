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

        int sum = 0;

        for (int i = 1; i < n; i++) sum += abs(a[i] - a[i - 1]);

        int mn = sum;

        for (int i = 1; i < n - 1; i++){
            if (a[i] >= a[i - 1] && a[i] <= a[i + 1]) continue;

            if (a[i] <= a[i - 1] && a[i] >= a[i + 1]) continue;

            mn = min(mn, sum - (abs(a[i] - a[i - 1]) + abs(a[i] - a[i + 1])) + abs(a[i - 1] - a[i + 1]));
        }

        mn = min(mn, sum - abs(a[1] - a[0]));

        mn = min(mn, sum - abs(a[n - 1] - a[n - 2]));

        cout << mn << endl;
    }

    return 0;
}