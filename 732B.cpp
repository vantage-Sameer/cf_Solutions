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

        int n, k;
        cin >> n >> k;

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        int cnt = 0;

        for (int i = 0; i < n - 1; i++){

            int x = a[i] + a[i + 1];

            if (x < k){
                a[i + 1] += k - x;
                cnt += k - x;
            }
        }
        
        cout << cnt << endl;

        for (auto &x : a) cout << x << " ";

        el

    return 0;
}