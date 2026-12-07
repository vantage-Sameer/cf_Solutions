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
        int a, b, c;
        cin >> a >> b >> c;

        vector<int> ans(3, 0);

        if (abs(b - c)%2 == 0) ans[0] = 1;

        if (abs(a - c)%2 == 0) ans[1] = 1; 

        if (abs(b - a)%2 == 0) ans[2] = 1;

        for (auto &x : ans) cout << x << " ";

        el

    }

    return 0;
}