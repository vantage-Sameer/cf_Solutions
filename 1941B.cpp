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

        int idx = -1;

        for (int i = 0; i < n; i++){
            if (a[i] != 0){
                idx = i;
                break;
            }
        }

        if (idx == -1){
            yes
            continue;
        }

        int flag = 1;

        for (int i = idx; i < n - 2; i++){

            if (a[i] < 0){
                flag = 0;
                break;
            }

            a[i + 1] -= 2*a[i];

            a[i + 2] -= a[i];

            a[i] = 0;
            
        }

        if (!flag){
            no
            continue;
        }

        for (auto &x : a){
            if (x != 0){
                flag = 0;
                no
                break;
            }
        }

        if (flag) yes
    }

    return 0;
}