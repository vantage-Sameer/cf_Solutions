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

        int sum = 0, mx = -100;

        for (int i = 0; i < 7; i++){
            int x;
            cin >> x;

            sum += -x;

            mx = max(x, mx);
        }

        cout << sum + 2*mx << endl;
    }

    return 0;
}