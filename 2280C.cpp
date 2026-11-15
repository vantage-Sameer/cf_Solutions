#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        int cnt = 0, mx = 0;

        for (int i = 0; i < n - 1; i++) mx = max(mx, abs(a[i] - a[i + 1]));

        vector<int> idx;

        for (int i = 0; i < n - 1; i++){
            if (abs(a[i] - a[i + 1]) == mx){
                cnt++;
                idx.pb(i);
            }
        }

        int m = n - 1;

        vector<int> pref(m), suff(m);

        pref[0] = abs(a[0] - a[1]);

        for (int i = 1; i < m; i++) pref[i] = max(pref[i - 1], abs(a[i] - a[i + 1]));

        suff[m - 1] = abs(a[m - 1] - a[m]);

        for (int i = m - 2; i >= 0; i--) suff[i] = max(suff[i + 1], abs(a[i] - a[i + 1]));


        if (cnt > 2) cout << mx << endl;

        else if (cnt == 2){
            int x = idx[0], y = idx[1];

            int curr = max(abs(a[x] - 2*a[y]), abs(2*a[x + 1] - a[y + 1]));

            for (int i = x+1; i < y; i++) curr = max(curr, 2*abs(a[i] - a[i + 1]));

            if (x > 0) curr = max(curr, pref[x - 1]);

            if (y + 1 < m) curr = max(curr, suff[y + 1]);

            cout << min(mx, curr) << endl;
        }

        else {
            int k = idx[0], ans = mx;

            int in = 0;

            for (int l = k; l >= 0; l--){
                if (l < k) in = max(in, abs(a[l] - a[l + 1]));

                int curr = 2*in;

                if (l > 0) curr = max(curr, abs(a[l - 1] - 2*a[k]));

                curr = max(curr, abs(2*a[l] - a[k + 1]));

                if (l >= 2) curr = max(curr, pref[l - 2]);

                if (k + 1 < m) curr = max(curr, suff[k + 1]);

                ans = min(ans, curr);
            }

            in = 0;

            for (int r = k + 1; r < n; r++) {
                if (r > k + 1) in = max(in, abs(a[r] - a[r - 1]));

                int curr = 2*in;

                curr = max(curr, abs(a[k] - 2*a[r]));

                if (r < n - 1) curr = max(curr, abs(2*a[k + 1] - a[r + 1]));

                if (k > 0) curr = max(curr, pref[k - 1]);

                if (r + 1 < m) curr = max(curr, suff[r + 1]);

                ans = min(ans, curr);
            }

            cout << ans << endl;
        }
    }

    return 0;
}