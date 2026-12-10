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

    string s;
    cin >> s;

    int n = (int)s.size();

    vector<int> pref(n + 1, 0);


    for (int i = 0; i < n - 1; i++) pref[i + 1] = pref[i] + (s[i] == s[i + 1]);

    pref[n] = pref[n - 1];

    int m;
    cin >> m;

    while (m--){
        int l, r;
        cin >> l >> r;

        cout << pref[r - 1] - pref[l - 1] << endl;
    }

    return 0;
}