#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const int LIM = 31623;
vector<int> primes;

void sieve(){
    vector<bool> prime(LIM + 1, true);

    for (int i = 2; i <= LIM; i++){
        if (prime[i]){
            primes.pb(i);

            for (int j = i*i; j <= LIM; j += i) prime[j] = false;
        }
    }
}

vector<pair<int,int>> factor(int n){
    vector<pair<int,int>> pf;

    for (auto &p : primes){
        if (p*p > n) break;

        if (n%p == 0){
            int cnt = 0;

            while (n%p == 0){
                cnt++;
                n /= p;
            }

            pf.pb({p, cnt});
        }
    }

    if (n > 1) pf.pb({n, 1});

    return pf;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();

    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        if (a == b){
            cout << -1 << endl;
            continue;
        }

        auto fa = factor(a);

        auto fb = factor(b);

        int ans = LLONG_MAX, i = 0, j = 0;

        while (i < (int)fa.size() || j < (int)fb.size()){

            int p, m = 0, n = 0;

            if (j == (int)fb.size() || (i < (int)fa.size() && fa[i].first < fb[j].first)){
                p = fa[i].first;
                m = fa[i++].second;
            }

            else if (i == (int)fa.size() || fb[j].first < fa[i].first){
                p = fb[j].first;
                n = fb[j++].second;
            }

            else{
                p = fa[i].first;
                m = fa[i++].second;
                n = fb[j++].second;
            }

            if (m != n){
                int temp = 1;

                for (int k = 0; k <= min(m, n); k++) temp *= p;

                ans = min(ans, temp);
            }
        }

        cout << ans;

        el
    }

    return 0;
}