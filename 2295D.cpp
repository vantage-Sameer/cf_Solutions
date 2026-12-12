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

        int ans = 0, h = 0, v = 0;

        for (int i = 0; i < n; i++){

            if (s[i] == 'L' || s[i] == 'R'){

                if (i > 0 && (s[i-1] == 'L' || s[i-1] == 'R') && s[i] != s[i-1]) ans += h;

                h++;

                v = 0;
            }

            else{

                if (i > 0 && (s[i-1] == 'U' || s[i-1] == 'D') && s[i] != s[i-1]) ans += v;
                
                v++;

                h = 0;
            }
        }

        cout << ans << endl;
    }

    return 0;
}