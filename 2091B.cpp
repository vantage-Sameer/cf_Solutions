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
        int n, x;
        cin >> n >> x;

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        sort(all(a));

        int ans = 0;

        int i = n - 1;

        while (i >= 0){
            int cnt = 1, j = i;

            while (j >= 0){
                if (cnt*a[j] >= x){
                    ans++;

                    break;
                }

                else{
                    j--;
                    cnt++;
                }

            }

            i = j - 1;
        }

        cout << ans << endl;
    }

    return 0;
}