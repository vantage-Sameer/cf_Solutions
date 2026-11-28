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

        if (n == 2 || n == 3){
            cout << n << endl;
            continue;
        }

        if (n%2 == 0) cout << 0 << endl;

        else cout << 1 << endl;
    }

    return 0;
}