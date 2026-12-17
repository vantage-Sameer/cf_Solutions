#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

bool lucky(int n){
    while (n){
        if (n%10 != 4 && n%10 != 7) return false;

        n /= 10;
    }

    return true;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    for (int i = 1; i <= n; i++){
        if (lucky(i) && n%i == 0){
            yes
            return 0;
        }
    }

    no

    return 0;
}