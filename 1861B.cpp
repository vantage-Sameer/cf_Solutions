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
        string a, b;
        cin >> a >> b;

        bool flag = false;

        for (int i = 0; i < (int)a.size() - 1; i++){
            if (a[i] == '0' && b[i] == '0' && a[i + 1] == '1' && b[i + 1] == '1'){
                flag = true;
                break;
            }
        }

        if (flag) yes

        else no
    }

    return 0;
}