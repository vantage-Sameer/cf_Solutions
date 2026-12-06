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

    string name = "vika";

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<vector<char>> a(n, vector<char>(m));

        for (auto &x : a){
            for (auto &y : x) cin >> y;
        }

        string ans = "";

        int k = 0;

        for (int j = 0; j < m; j++){
            for (int i = 0; i < n; i++){
                if (a[i][j] == name[k]){
                    ans.pb(a[i][j]);
                    k++;
                    break;
                }   
            }
            if (name == ans) break;
        }

        if (name == ans) yes

        else no
    }

    return 0;
}