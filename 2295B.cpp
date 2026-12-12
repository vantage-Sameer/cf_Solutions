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

        vector<pair<int, int>> pp;

        for (int i = 0; i < n; i++){
            int x;
            cin >> x;

            pp.pb({x, i});
        }

        int pos = pp[0].second;

        sort(rall(pp));

        int ans = abs(pp[0].second - pos);

        for (int i = 1; i < n; i++) ans += abs(pp[i].second - pp[i - 1].second);

        cout << ans << endl;
    }

    return 0;
}