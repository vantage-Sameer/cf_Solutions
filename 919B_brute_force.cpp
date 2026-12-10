#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

int sum(int n){
    int ans = 0;

    while (n){
        ans += n%10;

        n /= 10;
    }

    return ans;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int k;
    cin >> k;

    int i = 10, cnt = 0;

    while (1){

        if (sum(i) == 10) cnt++;

        if (cnt == k) break;

        i++;
    }

    cout << i << endl;

    return 0;
}