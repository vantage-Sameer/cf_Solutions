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

        int l = 1, r = 3*n;

        for (int i = 0; i < n; i++){
            cout << l << " "  << r - 1 << " " << r << " ";
            l++;
            r -= 2;
        }

        cout << endl;
    }

    return 0;
}