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

        map<int, int> mp;

        bool flag = true;

        for (int i = 0; i < n; i++){
            cin >> a[i];

            int x = (i + a[i])%n;

            if (x < 0) x += n;
            
            mp[x]++;
        }

        for (int i = 0; i < n; i++){
            if (mp[i] != 1){
                no
                flag = false;
                break;
            }
        }

        if (flag) yes
    }

    return 0;
}