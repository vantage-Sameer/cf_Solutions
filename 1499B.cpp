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
        string s;
        cin >> s;

        if (is_sorted(all(s))){
            yes
            continue;
        }

        int p = -1, q = -1, n = s.size();

        for (int i = 0; i < n - 1; i++){
            if (s[i] == '1' && s[i + 1] == '1'){
                p = i;
                break;
            }
        }

        for (int i = n - 2; i >= 0; i--){
            if (s[i] == '0' && s[i + 1] == '0'){
                q = i;
                break;
            }
        }

        if (p != -1 && q != -1 && p < q) no

        else yes
        
    }

    return 0;
}