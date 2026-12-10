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

    int a, b;
    cin >> a >> b;

    int cnt = 0;

    if (a > b) swap(a, b);

    while (a > 0 && b > 0){
        if (a == 1 && b == 1) break;
        
        if (a == 1 && b == 2){
            cnt++;
            break;
        }

        a++; b -= 2;

        cnt++;

        if (a > b) swap(a, b);
    }

    cout << cnt << endl;

    return 0;
}