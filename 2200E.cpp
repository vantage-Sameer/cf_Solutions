#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

const int LIM = 1000000;

vector<int> spf(LIM + 1);

void sieve() {
    for (int i = 0; i <= LIM; i++)
        spf[i] = i;

    for (int i = 2; i * i <= LIM; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j <= LIM; j += i) {
                if (spf[j] == j)
                    spf[j] = i;
            }
        }
    }
}

vector<int> prime_factors(int n) {
    vector<int> pf;

    while (n > 1) {
        pf.pb(spf[n]);
        n /= spf[n];
    }

    return pf;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();

    int t;
    cin >> t;
    while (t--) {
            int n;
            cin >> n;

            vector<int> a(n);

            for (auto &x : a) cin >> x;

            if (is_sorted(a.begin(), a.end())){
                cout << "Bob" << endl;
                continue;
            }

            bool flag = false;

            for (auto &x : a){
                if (x == 1) continue;

                vector<int> v = prime_factors(x);

                v.erase(unique(v.begin(), v.end()), v.end());

                if (v.size() > 1){
                    flag = true;
                    break;
                }
            }

            if (flag){
                cout << "Alice" << endl;
                continue;
            }

            vector<int> res;

            for (auto &x : a){
                if (x == 1){
                    res.pb(x);
                    continue;
                }

                res.pb(prime_factors(x)[0]);
            }
            
            if (is_sorted(res.begin(), res.end())) cout << "Bob" << endl;

            else cout << "Alice" << endl;
    }

    return 0;
}

