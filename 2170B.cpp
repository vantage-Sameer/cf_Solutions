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

        vector<int> b(n);

        int sum = 0;

        for (auto &x : b){
            cin >> x;
            sum += x;
        }

        sort(all(b));

        cout << min(sum - n + 1, n - (upper_bound(all(b), 0) - b.begin()));

        el
    }

    return 0;
}