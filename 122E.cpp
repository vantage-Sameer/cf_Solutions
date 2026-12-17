#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()


vector<int> f(int t, int k){

    vector<int> fact(t + 1, 1);

    for(int i = 1; i <= t; i++) fact[i] = fact[i - 1]*i;

    k--;

    vector<int> v, ans;

    for(int i = 1; i <= t; i++) v.pb(i);

    for(int i = 0; i < t; i++){
        int idx = k/fact[t - i - 1];

        ans.pb(v[idx]);

        v.erase(v.begin() + idx);

        k %= fact[t - i - 1];
    }

    return ans;
}

bool isLucky(int n){
    while (n){
        if (n%10 != 4 && n%10 != 7) return false;

        n /= 10;
    }

    return true;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    int fact = 1;

    if (n < 14){

        for (int i = 1; i <= n; i++) fact *= i;

        if (k > fact){
            cout << -1;

            el

            return 0;
        }
    }

    int t = 1;

    fact = 1;

    while (fact < k){

        t++;

        fact *= t;
    }

    int m = n - t;

    vector<int> v;

    queue<int> q;

    q.push(4);

    q.push(7);

    while (!q.empty()){
        int p = q.front();

        q.pop();

        if (p > n) break;

        v.pb(p);

        if (p <= (n - 4)/10) q.push(p*10 + 4);

        if (p <= (n - 7)/10) q.push(p*10 + 7);

    }

    vector<int> a = f(t, k);

    for (auto &x : a) x += m;

    int ans = 0;

    for(auto &x : v){
        if(x <= m) ans++;

        else break;
    }

    for(int i = 0; i < t; i++){
        int pos = m + i + 1, val = a[i];

        if(isLucky(pos) && isLucky(val)) ans++;
    }

    cout << ans;

    el

    return 0;
}