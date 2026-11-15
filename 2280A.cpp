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
        int n, k;
        cin >> n >> k;

        vector<int> a(n), b(n), cnt1(2, 0), cnt2(2, 0);

        for (auto &x : a){
            cin >> x;

            cnt1[x%2]++;
        }

        for (auto &x : b){
            cin >> x;

            cnt2[x%2]++;
        }

        if (cnt1[0] == cnt2[0] && cnt2[1] == cnt1[1]) cout << "YES\n";

        else{
            if (cnt1[0] > cnt2[0]) cout << (k%2 ? "YES\n" : "NO\n");

            else if (cnt1[1] > cnt2[1]) cout << (k%2 == 0 ? "YES\n" : "NO\n");
        }
    }

    return 0;
}