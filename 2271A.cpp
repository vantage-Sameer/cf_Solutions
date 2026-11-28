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
        int a, b;
        cin >> a >> b;

        if (abs(b) > a + 1){
            cout << -1 << endl;
            continue;
        }

        b = abs(b);

        if (b >= a) cout << b << endl;

        else if ((a - b)%2 == 1) cout << a + 1 << endl;

        else cout << a << endl;
    }

    return 0;
}