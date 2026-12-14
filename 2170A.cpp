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

        if (n == 1) cout << 1;

        else if (n == 2) cout << 9;

        else if (n >= 5) cout << 5*(n*n - n - 1);

        else cout << 4*n*n - n - 4;

        el
    }

    return 0;
}