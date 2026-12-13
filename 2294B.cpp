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
        int x, k;
        cin >> x >> k;

            int mx = (k/2)*5 + (k%2)*3, mn = (k/2)*3 + (k%2)*1;

            if (x >= mn && x <= mx) yes

            else no

    }
    return 0;
}