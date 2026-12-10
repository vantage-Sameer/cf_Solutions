#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const int MAXN = 105;

vector<vector<int>> dp(MAXN, vector<int>(11));

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int k;
    cin >> k;

    int K = k;

    dp[0][0] = 1;

    for (int len = 1; len < MAXN; len++){
        for (int s = 0; s <= 10; s++){
            for (int d = 0; d <= 9; d++){

                if (s >= d) dp[len][s] += dp[len-1][s-d];
            
            }

            dp[len][s] = min(dp[len][s], K);
        }
    }

    int len = 1;

    while (1){
        int cnt = 0;

        for (int d = 1; d <= 9; d++){
            cnt += dp[len-1][10-d];
            cnt = min(cnt, K);
        }

        if (k <= cnt) break;

        k -= cnt;

        len++;
    }

    string ans = "";

    int rem = 10;

    for (int i = 0; i < len; i++){

        int j = (i == 0 ? 1 : 0), left = len - i - 1;

        for (int d = j; d <= 9; d++){

            if (rem < d) continue;

            if (k > dp[left][rem-d]) k -= dp[left][rem-d];
            
            else{
                ans += char('0' + d);
                rem -= d;
                break;
            }
        }
    }

    cout << ans << endl;

    return 0;
}
