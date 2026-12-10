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

    int n, k;
    cin >> n >> k;

    vector<int> a(n + 1, 0);

    for (int i = 1; i <= n; i++) cin >> a[i];

    for (int i = 2; i <= n; i++) a[i] += a[i - 1];

    int mn = (int)(1e9), idx = -1;

    for (int i = 1; i <= n - k + 1; i++){
        if (a[i + k - 1] - a[i - 1] < mn){
            mn = a[i + k - 1] - a[i - 1];
            idx = i;
        }
    }

    cout << idx;

    el

    return 0;
}