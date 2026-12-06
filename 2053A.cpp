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

        bool flag = false;

        for (int i = 0; i < n - 1; i++){
            if (2*(min(a[i], a[i + 1])) > max(a[i], a[i + 1])){
                flag = true;

                break;
            }
        }

        if (flag) yes

        else no
    }

    return 0;
}