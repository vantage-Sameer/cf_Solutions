#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

int sq(int n){
    int sum = 0;

    while (n){
        sum += (n%10)*(n%10);

        n /= 10;
    }

    return sum;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (auto &x : a) cin >> x;

        map<int, int> mp;

        for (auto &x : a){

            int sum = 0;

            while (sq(x) >= 10) x = sq(x);

            mp[x]++;
        }

        int ans = 0;

        for (auto &x : mp) ans += ((x.second)*(x.second - 1))/2;

        cout << ans << endl;
    }

    return 0;
}