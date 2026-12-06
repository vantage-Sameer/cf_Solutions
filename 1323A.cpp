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

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        if (n == 1 && a[0]%2 == 1){
            cout << -1 << endl;
            continue;
        }

        int l = -1, r = -1;

        for (int i = 0; i < n; i++){
            if (a[i]%2 == 1){
                if (l == -1) l = i;

                else if (r == -1){
                    cout << 2 << endl;
                    cout << l + 1 << " " << i + 1 << endl;
                    break;
                }
            }

            if (a[i]%2 == 0){
                cout << 1 << endl;
                cout << i + 1 << endl;
                break;
            }
        }
    }

    return 0;
}