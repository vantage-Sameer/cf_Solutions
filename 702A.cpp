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

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        int mx = 1, ans = 1;

        for (int i = 1; i < n; i++){
            mx = (a[i - 1] < a[i] ? mx + 1 : 1);

            ans = max(mx, ans);
        }

        cout << ans << endl;

    return 0;
}