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

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        int mx = 0, res = 0;

        for (auto &x : a){
            res += x;
            mx = max(mx, res);
        }

        int m;
        cin >> m;

        vector<int> b(m);

        for (auto &x : b) cin >> x;

        int mxx = 0;

        res = 0;

        for (auto &x : b){
            res += x;
            mxx = max(mxx, res);
        }

        cout << mx + mxx << endl;
    }

    return 0;
}