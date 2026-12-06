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

        int one = 0, two = 0;

        while (n--){
            int x;
            cin >> x;

            if (x == 1) one++;

            else two++;
        }

        if (one%2 == 0 && two%2 == 0) yes

        else if (two%2 == 1){
            if (one%2 == 0 && one >= 2) yes

            else no
        }

        else no

    }

    return 0;
}