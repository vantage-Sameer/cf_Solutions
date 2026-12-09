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
        int n, m, x, y;
        cin >> n >> m >> x >> y;

        vector<string> a(n);

        for (auto &x : a) cin >> x;

        int ans = 0;

        for (int i = 0; i < n; i++){
            int j = 0;

            while (j < m){
                if (a[i][j] == '.'){
                    int k = j, cnt = 0;

                    while (k < m && a[i][k] == '.'){
                        k++;
                        cnt++;
                    }

                    j = k;

                    ans += min(2*x, y)*(cnt/2) + (cnt%2)*x;
                }

                else j++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}