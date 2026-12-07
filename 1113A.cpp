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

        int n, v;
        cin >> n >> v;

        if (v >= n - 1){
            cout << n - 1 << endl;
            return 0;
        }

        int ans = v;

        for (int i = 2; i <= n; i++){

            ans += i;

            if (i == n - v) break;
        }

        cout << ans << endl;

    return 0;
}