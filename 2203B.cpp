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
        int x;
        cin >> x;

        vector<int> a;

        int sum = 0;

        while (x){
            sum += x%10;

            a.pb(x%10);

            x /= 10;
        }

        a[a.size() - 1]--;

        sort(rall(a));

        auto it = a.begin();

        while (sum >= 10){
            sum -= *it;
            it++;
        }
    
        cout << it - a.begin() << endl;
    }

    return 0;
}