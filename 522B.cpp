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

    int n;
    cin >> n;

    vector<int> w(n), h(n);

    int sum = 0;

    for (int i = 0; i < n; i++){
        cin >> w[i] >> h[i];

        sum += w[i];
    }

    vector<int> pref(n), suff(n);

    pref[0] = h[0]; suff[n - 1] = h[n - 1];

    for (int i = 1; i < n; i++) pref[i] = max(pref[i - 1], h[i]);

    for (int i = n - 2; i >= 0; i--) suff[i] = max(suff[i + 1], h[i]);

    for (int i = 0; i < n; i++){
        int ans1 = 0, ans2 = 0;

        if (i != 0) ans1 = (sum - w[i])*pref[i - 1];

        if (i != n - 1) ans2 = (sum - w[i])*suff[i + 1];

        cout << max(ans1, ans2) << " ";
    }

    el

    return 0;
}