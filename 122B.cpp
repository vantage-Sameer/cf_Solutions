#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;

    int a = 0, b = 0;

    for (auto &x : s){
        if (x == '4') a++;

        else if (x == '7') b++;
    }

    if (a == 0 && b == 0) cout << -1;

    else{
        if (a >= b) cout << 4;

        else cout << 7;
    }

    el

    return 0;
}