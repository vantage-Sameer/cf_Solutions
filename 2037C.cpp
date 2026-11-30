#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

const int lim = (int)(3e5);

vector<int> primes(){
    vector<int> v(lim + 1, 1);

    v[0] = 0; v[1] = 0;

    for (int i = 2; i*i <= lim; i++){
        if (v[i]){
            for (int j = i*i; j <= lim; j += i) v[j] = 0;
        }
    }

    return v;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> isPrime = primes();

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        if (n <= 4){
            cout << -1 << endl;
            continue;
        }

        for (int i = 1; i <= n; i += 2) cout << i << " ";

        int num = (n%2 ? n : n - 1);

        if (!isPrime[num + 2]){
            cout << 2 << " " << 4 << " ";
            for (int i = 6; i <= n; i += 2) cout << i << " ";
        }

        else if (!isPrime[num + 4]){
            cout << 4 << " " << 2 << " ";
            for (int i = 6; i <= n; i += 2) cout << i << " ";
        }

        else{
            cout << 6 << " " << 2 << " " << 4 << " ";

            for (int i = 8; i <= n; i += 2) cout << i << " ";
        }

        cout << endl;
    }

    return 0;
}