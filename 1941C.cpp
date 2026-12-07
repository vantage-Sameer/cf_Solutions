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

        int ans = 0, i = 0;

        while (i < n - 2){
            if (s.substr(i, 3) == "pie"){
                ans++;
                i += 3;
            }

            else if (s.substr(i, 3) == "map"){
                if (i < n - 4 && s.substr(i + 2, 3) == "pie"){
                    ans++;

                    i += 5;
                }

                else{
                    ans++;

                    i += 3;
                }
            }

            else i++;
        }

        cout << ans << endl;
    }

    return 0;
}