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
        int l, a, b;
        cin >> l >> a >> b;

        int ans = a, idx = a;

        for (int i = 1; i <= 5000; i++){

            idx = (idx + b)%l;

            ans = max(ans, idx);

            if (ans == a) break;
        }

        cout << ans << endl;
    }

    return 0;
}