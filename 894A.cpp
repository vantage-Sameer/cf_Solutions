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

    int q = 0, qa = 0, qaq = 0;

    for (auto &x : s){
        if (x == 'Q'){
            qaq += qa;
            q++;
        }

        else if (x == 'A') qa += q;
    }

    cout << qaq << endl;

    return 0;
}