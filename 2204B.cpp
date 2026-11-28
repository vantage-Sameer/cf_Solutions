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

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        int mx = 0, cnt = 0;

        for (auto &x : a){
            if (x >= mx){
                mx = x;
                cnt++;
            }
        }
        cout << cnt << endl;
    }

    return 0;
}