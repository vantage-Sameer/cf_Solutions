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

        s = "u" + s + "u";
        
        int ans = 0, n = (int)s.size();

        for(int i = 1; i < n; i++){
            if(s[i - 1] == 'u' && s[i] == 'u'){
                s[i] = 's';
                ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}