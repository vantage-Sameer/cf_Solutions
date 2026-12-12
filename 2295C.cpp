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
        int n, x;
        cin >> n >> x;

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        string ans = "-";

        bool flag = false;

        for (int i = 1; i < n; i++){
            if (a[i] >= a[i - 1]) ans.pb('-');

            else{

                int mn1 = LLONG_MAX, mn2 = LLONG_MAX;

                if (a[i] + x >= a[i - 1]) mn1 = min(mn1, a[i] + x);

                if (a[i]*x >= a[i - 1]) mn2 = min(mn2, a[i]*x);

                if (mn1 == LLONG_MAX && mn2 == LLONG_MAX){
                    flag = true;
                    break;
                }

                else{
                    if (mn1 < mn2) ans.pb('+');

                    else ans.pb('*');
                }

                a[i] = min(mn1, mn2);
            }
        }

        if (flag) cout << -1;

        else cout << ans;

        el
    }

    return 0;
}