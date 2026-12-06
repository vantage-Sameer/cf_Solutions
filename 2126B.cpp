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
        int n, k;
        cin >> n >> k;

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        int ans = 0;

        int i = 0;

        while (i < n){
            
            if (a[i] == 0){
                int j = i, cnt = 0;

                while (j < n && a[j] == 0){
                    cnt++;

                    j++;

                    if (cnt == k){
                        ans++;
                        i = j + 1;
                        break;
                    }
                }

                i = j + 1;
            }

            else i++;
        }

        cout << ans << endl;
    }

    return 0;
}