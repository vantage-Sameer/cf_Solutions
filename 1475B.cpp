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

        if (n < 2020){
            no
            continue;
        }

        int r = n%2020;

        if (r == 0){
            yes
            continue;
        }

        if ((n - r)/2020 >= r) yes

        else no
    }

    return 0;
}