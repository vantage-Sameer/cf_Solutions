#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const int lim = 100000;

vector<int> nums(){
    vector<int> v(lim + 1, 0);

    for (int i = 1; i <= lim; i++) v[i] = (i*(i + 1))/2;

    return v;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> v = nums();

    int x;
    cin >> x;

    x = llabs(x);

    if (x == 2){
        cout << 3 << endl;
        return 0;
    }

    if (*lower_bound(all(v), x) == x) cout << lower_bound(all(v), x) - v.begin() << endl;

    else{
        int n = lower_bound(all(v), x) - v.begin();

        if ((v[n] - x)%2){
            if ((v[n + 1] - x)%2) cout << n + 2 << endl;

            else cout << n + 1 << endl;
        }
        
        else cout << n << endl;
    }

    return 0;
}