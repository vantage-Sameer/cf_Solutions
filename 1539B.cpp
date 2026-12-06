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

        int n, q;
        cin >> n >> q;

        string s;
        cin >> s;

        vector<int> pre(n, 0);

        pre[0] = s[0] - 'a' + 1;

        for (int i = 1; i < n; i++) pre[i] = pre[i - 1] + s[i] - 'a' + 1;

        while(q--){
            int l, r;
            cin >> l >> r;

            l--; r--;

            if (l == 0) cout << pre[r] << endl;

            else cout << pre[r] - pre[l - 1] << endl;
    }

    return 0;
}