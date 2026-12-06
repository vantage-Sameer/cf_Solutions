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
        string s;

        cin >> n >> s;

        int ans = 0;

        for (int i = 0; i < n; i++){
            if (s[i] == '.') continue;

            if (s[i] == '@') ans++;

            else if (s[i] == '*'){

                if (i + 1 < n && s[i + 1] == '*') break;
            }
        }

        cout << ans << endl;
    }

    return 0;
}