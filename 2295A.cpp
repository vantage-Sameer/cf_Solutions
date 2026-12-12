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

        int ans = 100;

        while (n--){
            int x;
            cin >> x;

            if (x%3 == 0 || x%3 == 1) ans = min(x, ans);
        }

        if (ans == 100) cout << -1;

        else cout << ans;

        el
    }

    return 0;
}