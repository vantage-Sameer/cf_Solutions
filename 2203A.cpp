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
        int n, m, d;
        cin >> n >> m >> d;

        int bal = n, cnt = 0;

        while (1){
            if (!bal) break;

            cnt++;
            bal--;

            if (bal <= 0) break;

            bal -= d/m;
        }

        cout << cnt << endl;
    }

    return 0;
}