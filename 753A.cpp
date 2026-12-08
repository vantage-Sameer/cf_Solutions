#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

vector<int> tri(){

    vector<int> v;

    for (int i = 1; i < 46; i++) v.pb((i*(i + 1))/2);

    return v;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> v = tri();

    int n;
    cin >> n;

    auto it = lower_bound(all(v), n);

    if (*it == n){
        cout << it - v.begin() + 1 << endl;

        for (int i = 1; i <= (it - v.begin() + 1); i++) cout << i << " ";

        el
    }

    else{
        it--;

        int bal = n - *it, k = it - v.begin() + 1;

        cout << k << endl;

        for (int i = 1; i <= k; i++){
            if (i >= (k - bal + 1)) cout << i + 1 << " ";

            else cout << i << " ";
        }

        el
    }

    return 0;
}