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

        int  n, m;
        cin >> n >> m;

        vector<int> a(n + 1);

        for (int i = 1; i <= n; i++) cin >> a[i];

        vector<int> pref(n + 1, 0), suff(n + 2, 0);

        for (int i = 2; i <= n; i++) pref[i] = (a[i] >= a[i - 1] ? 0 : a[i - 1] - a[i]) + pref[i - 1];

        for (int i = n - 1; i > 0; i--) suff[i] = suff[i + 1] + (a[i] >= a[i + 1] ? 0 : a[i + 1] - a[i]);

        while (m--){
            int p, q;
            cin >> p >> q;

            if (q > p) cout << pref[q] - pref[p] << endl;

            else cout << suff[q] - suff[p] << endl;
        }

        el

    return 0;
}