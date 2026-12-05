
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

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        int two = 0, five = 0;
        
        int temp = n;

        while (temp%5 == 0){
            five++;
            temp /= 5;
        }

        temp = n;

        while (temp%2 == 0){
            two++;
            temp /= 2;
        }

        int k = 1;

        while (two < five && k <= m/2){
            k *= 2;
            two++;
        }

        while (five < two && k <= m/5){
            k *= 5;
            five++;
        }

        while (k <= m/10)  k *= 10;
        
        k *= (m/k);

        cout << n*k << endl;
    }

    return 0;
}
