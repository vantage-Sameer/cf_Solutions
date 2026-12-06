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

    int ans = 0;

    vector<int> bills = {100, 20, 10, 5, 1};

    for (auto &x : bills){
        if (n == 0) break;

        ans += n/x;

        n -= (n/x)*x;
    }

    cout << ans << endl;

    return 0;
}