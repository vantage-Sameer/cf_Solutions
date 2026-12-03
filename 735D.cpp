#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

bool is_prime(int n){

    for (int i = 2; i*i <= n; i++) if (n%i == 0) return false;

    return true;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    if (n == 2){
        cout << 1 << endl;
        return 0;
    }

    if (n%2 == 0){
        cout << 2 << endl;
        return 0;
    }

    if (is_prime(n)) cout << 1 << endl;

    else if (is_prime(n - 2)) cout << 2 << endl;

    else cout << 3 << endl;
    

    return 0;
}