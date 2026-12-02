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

        vector<int> six, three, two, rest;

        while(n--){
            int x;
            cin >> x;

            if (!(x%6)) six.pb(x);

            else if (!(x%2)) two.pb(x);

            else if (!(x%3)) three.pb(x);

            else rest.pb(x);
        }

        for (auto &x : two) cout << x << " ";

        for (auto &x : rest) cout << x << " ";

        for (auto &x : three) cout << x << " ";

        for (auto &x : six) cout << x << " ";

        cout << endl;
    }

    return 0;
}