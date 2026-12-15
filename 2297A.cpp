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

        int mx = 0, sum = 0, bal = x;

        for (int i = 0; i < n; i++){
            int a;
            cin >> a;

            mx = max(mx, a);

            sum += mx;

            if (mx < x) bal += x - mx;

            cout << sum + max(bal, mx) << " ";
        }

        el 
    }

    return 0;
}