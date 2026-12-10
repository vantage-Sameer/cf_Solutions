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

    int n;
    cin >> n;

    int cnt = 0;

    while (n){
        int p = n, mx = 0;

        while (p){
            mx = max(mx, p%10);

            p /= 10;
        }

        n -= mx;

        cnt++;
    }

    cout << cnt << endl;

    return 0;
}