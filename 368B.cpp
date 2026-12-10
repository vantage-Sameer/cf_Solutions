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

        int n, m;
        cin >> n >> m;

        vector<int> a(n);

        map<int, int> mp;

        for (auto &x : a){
            cin >> x;

            mp[x]++;
        }

        vector<int> ans(n);

        ans[0] = mp.size();

        for (int i = 1; i < n; i++){
            mp[a[i - 1]]--;

            if (mp[a[i - 1]] == 0) mp.erase(a[i - 1]);

            ans[i] = mp.size();
        }

        while (m--) {


            int x;
            cin >> x;

            x--;

            cout << ans[x] << endl;
        }


    return 0;
}