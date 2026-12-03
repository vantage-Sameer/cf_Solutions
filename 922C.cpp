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

    
        int n, k;
        cin >> n >> k;

        if (k == 1){
            yes
            return 0;
        }

        if (n == 1){
            if (k == 2) yes

            else no

            return 0;
        }

        if (k >= n || n%2 == 0){
            no
            return 0;
        }

        if (k > 100) no

        else{
            vector<int> res(100, 0);

            bool flag = false;

            for (int i = 1; i <= k; i++){
                if (res[n%i]){
                    flag = true;
                    no
                    break;
                }

                else res[n%i]++;
            }

            if (!flag) yes
        }

    return 0;
}