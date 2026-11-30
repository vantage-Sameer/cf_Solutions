#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n, m, L;
        cin >> n >> m >> L;

        vector<pair<int, int>> hurdles(n), ups(m);

        for (auto &x : hurdles) cin >> x.first >> x.second;

        for (auto &x : ups) cin >> x.first >> x.second;

        int ans = 0, curr = 1, flag = 0;

        priority_queue<int> pq;

        int j = 0;

        for (int i = 0; i < n; i++){

            int l = hurdles[i].first, r = hurdles[i].second;

            while (j < m && ups[j].first < l){
                pq.push(ups[j].second);
                j++;
            }

            int req = r - l + 2;

            while (!pq.empty() && curr < req){
                curr += pq.top();

                ans++;
                
                pq.pop();
            }

            if (curr < req){
                flag = 1;
                break;
            }
        }

        if (flag) cout << -1 << endl;

        else cout << ans << endl;
        
    }

    return 0;
}