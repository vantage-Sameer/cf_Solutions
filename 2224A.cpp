#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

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

        for (int i = n - 2; i >= 0; i--) if (a[i + 1] > 0) a[i] += a[i + 1];

        int cnt = 0;

        for (auto &x : a) cnt += (x > 0);

        cout << cnt << endl;
    }

    return 0;
}