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
        string s;
        cin >> s;

        int i = 0, n = (int)s.size();

        string p = "";

        while (i < n){
            int j = i;

            while (j < n && s[j] == s[i]) j++;

            p.pb(s[i]);

            i = j;
        }

        if (p == "0" || p == "01" || p == "10" || p == "101") cout << 1 << endl;

        else if (p == "1") cout << 0 << endl;

        else cout << 2 << endl; 
    }

    return 0;
}