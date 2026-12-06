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
        int n;;
        cin >> n;

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        sort(all(a));

        int i = 0;

        while (i < n){
            int j = i, cnt = 0;

            while(j < n && a[j] == a[i]){
                j++;
                cnt++;
            }

            if (cnt == 1){

                if (i == 0){
                    i++;
                    continue;
                }

                if (a[i - 1] == a[i]) a[i]++;
            }

            else a[j - 1]++;

            i = j;
        }

        a[n - 1]++;

        cout << unique(all(a)) - a.begin() << endl;

    }

    return 0;
}