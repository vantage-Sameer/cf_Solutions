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

        int x;

        if (n%4 == 0) x = 0;

        else if (n%4 == 1) x = n - 1;

        else if (n%4 == 2) x = 1;

        else x = n;

        if (x == n) cout << 0;

        else if (x == 0) cout << 1;

        else cout << 2;

        el
    }

    return 0;
}