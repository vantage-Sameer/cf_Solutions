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
        int n, k;
        cin >> n >> k;

        vector<int> q(n), r(n);

        for (auto &x : q) cin >> x;

        for (auto &x : r) cin >> x;

        sort(rall(q)); sort(all(r));

        int i = 0, j = 0, ans = 0;

        while (i < n && j < n){
            if ((q[i] + 1)*(r[j] + 1) <= k + 1){
                ans++;
                i++;
                j++;
            }

            else i++;
        }

        cout << ans;

        el

    }

    return 0;
}