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

    int n;
    cin >> n;

    vector<int> res(1001, 0);

    int cnt = 0;

    while (n--){
        int x;
        cin >> x;

        if (!res[x]) cnt++;

        res[x]++;

    }

    cout << *max_element(all(res)) << " " << cnt << endl;

    return 0;
}