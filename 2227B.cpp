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
        string s;

        cin >> n >> s;

        int cnt = 0;

        for (auto &x : s){
            if (x == '(') cnt++;

            else cnt--;
        }

        cout << (cnt == 0 ? "YES\n" : "NO\n");
    }

    return 0;
}