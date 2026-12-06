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

        if (s.substr(0, 4) == "2020" || s.substr(n - 4, 4) == "2020"){
            yes
            continue;
        }

        if (s[0] != '2' || s[n - 1] != '0'){
            no
            continue;
        }

        if ((s[1] == '0' && s[2] == '2') || (s[n - 3] == '0' && s[n - 2] == '2') || (s[1] == '0' && s[n - 2] == '2')) yes

        else no
        
    }

    return 0;
}