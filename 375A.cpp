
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

    string t;

    int z = 0;

    vector<int> cnt(10, 0);

    for (auto &x : s) cnt[x - '0']++;

    cnt[1]--;
    cnt[6]--;
    cnt[8]--;
    cnt[9]--;

    for (int i = 1; i <= 9; i++) t += string(cnt[i], char('0' + i));

    z = cnt[0];

    string p = "1689";

    sort(all(p));

    do{
        string ans = t + p;

        int rem = 0;

        for (auto &x : ans) rem = (rem*10 + (x - '0'))%7;

        if (rem == 0){

            ans += string(z, '0');
            cout << ans << endl;
            return 0;
        }

    } while (next_permutation(all(p)));

    cout << 0 << endl;

    return 0;
}
