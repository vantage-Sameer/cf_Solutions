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

        int sum = 0;

        for (auto &x : a){
            cin >> x;

            sum += x;
        }

        vector<int> pref(n + 1);

        for (int i = 1; i <= n; i++) pref[i] = pref[i - 1] + a[i - 1];

        int suff = 0, ans = 0;

        map<int, int> mp;

        for (int i = n - 3; i >= 0; i--){
            suff += a[i + 2];

            mp[suff]++;

            if (pref[i + 1] + 1 == 0){
                if (sum + 1 == 0) ans += n - i - 2;
            }

            else if ((sum + 1)%(pref[i + 1] + 1) == 0){
                if (mp.count((sum + 1)/(pref[i + 1] + 1) - 1)) ans += mp[(sum + 1)/(pref[i + 1] + 1) - 1];
            }
        }

        cout << ans << endl;

    }

    return 0;
}