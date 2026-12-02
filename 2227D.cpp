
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

        vector<int> a(2*n), pos;

        for (int i = 0; i < 2*n; i++){
            cin >> a[i];

            if (a[i] == 0) pos.pb(i);
        }

        int l = pos[0], r = pos[1];

        int ans = 1;

        int p = l - 1, q = l + 1, cnt = 1;

        while (p >= 0 && q < 2*n && a[p] == a[q]){
            cnt += 2;
            p--;
            q++;
        }

        vector<bool> seen(n, false);

        for (int i = p + 1; i < q; i++) seen[a[i]] = true;

        int mex = 0;

        while (mex < n && seen[mex]) mex++;

        ans = max(ans, mex);

        p = r - 1; q = r + 1; cnt = 1;

        while (p >= 0 && q < 2*n && a[p] == a[q]){
            cnt += 2;
            p--;
            q++;
        }

        seen.assign(n, false);

        for (int i = p + 1; i < q; i++) seen[a[i]] = true;

        mex = 0;

        while (mex < n && seen[mex]) mex++;

        ans = max(ans, mex);

        bool flag = true;

        int i = l, j = r;

        while (i < j){
            if (a[i] != a[j]){
                flag = false;
                break;
            }

            i++;
            j--;
        }

        if (flag){
            int cnt = r - l + 1;

            p = l - 1; q = r + 1;

            while (p >= 0 && q < 2*n && a[p] == a[q]){
                cnt += 2;
                p--;
                q++;
            }

            seen.assign(n, false);

            for (int i = p + 1; i < q; i++) seen[a[i]] = true;

            mex = 0;
            
            while (mex < n && seen[mex]) mex++;

            ans = max(ans, mex);
        }

        cout << ans << endl;
    }

    return 0;
}
