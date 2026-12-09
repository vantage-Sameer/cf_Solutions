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

        string u, v;
        cin >> u >> v;

        vector<int> mex(n);

        for (int i = 0; i < n; i++){
            vector<int> seen(2, 0);

            seen[u[i] - '0']++; seen[v[i]- '0']++;

            if (!seen[0]) mex[i] = 0;

            else if (!seen[1]) mex[i] = 1;

            else mex[i] = 2;
        }

        int ans = 0;

        for (int i = 0; i < n; i++){

            if (i == n - 1){
                ans += mex[i];
                continue;
            }

            if (mex[i] == 2){
                ans += 2;
                continue;
            }
        
            if (i < n - 1 && ((mex[i] == 1 && mex[i + 1] == 0) || (mex[i] == 0 && mex[i + 1] == 1))){
                ans += 2;
                i++;
            }

            else if (i < n - 1 && (mex[i] == 1 && mex[i + 1] == 1)) ans++;

            else if (i < n - 1 && mex[i + 1] == 2) ans += mex[i];
        }

        cout << ans << endl;
    }

    return 0;
}