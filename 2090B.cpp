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
        int n, m;
        cin >> n >> m;

        vector<vector<int>> a(n, vector<int>(m));

        for (int i = 0; i < n; i++){
            string s;
            cin >> s;

            for (int j = 0; j < m; j++) a[i][j] = s[j] - '0';
        }

        vector<vector<int>> check(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++){
            for (int j = 0; j < m; j++){
                if (a[i][j] == 0){
                    for (int k = j + 1; k < m; k++){
                        if (a[i][k] == 1) check[i][k] += 1;
                    }

                    break;
                }
            }
        }

        for (int i = 0; i < m; i++){
            for (int j = 0; j < n; j++){
                if (a[j][i] == 0){
                    for (int k = j + 1; k < n; k++){
                        if (a[k][i] == 1) check[k][i] += 1;
                    }

                    break;
                }
            }
        }

        bool flag = false;

        
        for (int i = 0; i < n; i++){
            for (int j = 0; j < m; j++){
                if (check[i][j] == 2){
                    flag = true;
                    break;
                }
            }

            if (flag) break;
        }

        if (flag) no

        else yes

    }

    return 0;
}