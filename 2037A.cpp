#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n + 1, 0);

        for (int i = 0; i < n; i++){
            int x;
            cin >> x;

            a[x]++;
        }

        int ans = 0;

        for (auto &x : a) ans += x/2;

        cout << ans << endl;
    }

    return 0;
}