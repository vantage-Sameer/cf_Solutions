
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

        string s;
        cin >> s;

        vector<int> pos;

        for (int i = 0; i < n; i++) if (s[i] == '*') pos.pb(i);

        int m = (int)pos.size();

        if (m <= 1){
            cout << 0 << endl;
            continue;
        }

        int mid = m/2;

        int median = pos[mid], ans = 0;

        for (int i = 0; i < m; i++){

            int target = median - (mid - i);
            
            ans += abs(pos[i] - target);
        }

        cout << ans << endl;
    }

    return 0;
}
