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
        int n, q;
        cin >> n >> q;

        string s;
        cin >> s;

        while (q--){
            int l, r;
            cin >> l >> r;

            l--; r--;

            bool flag = false;

            for (int j = 0; j < l; j++){
                if (s[j] == s[l]){
                    flag = true;
                    break;
                }
            }

            if (flag){
                yes
                continue;
            }

            for (int j = r + 1; j < n; j++){
                if (s[j] == s[r]){
                    flag = true;
                    break;
                }
            }

            if (flag) yes

            else no
        }
    }

    return 0;
}