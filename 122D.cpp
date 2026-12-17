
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

    string s;
    cin >> s;

    int cnt = 0, i = 0;

    while (i < n - 1){

        if (cnt >= k) break;

        if (i + 2 < n && s.substr(i, 3) == "447"){

            if (i%2 == 0){

                if ((k - cnt)%2) s.replace(i, 3, "477");

                break;
            }

            else{
                s.replace(i, 3, "444");

                cnt++;

                i = max(0LL, i - 1);
            }
        }

        else if (i + 2 < n && s.substr(i, 3) == "477"){

            if (i%2 == 0){

                if ((k - cnt)%2) s.replace(i, 3, "447");

                break;
            }

            else{
                s.replace(i, 3, "777");

                cnt++;

                i = max(0LL, i - 1);
            }
        }

        else if (s.substr(i, 2) == "47"){

            if (i%2) s[i] = '7';

            else s[i + 1] = '4';

            cnt++;

            i = max(0LL, i - 1);
        }

        else i++;
    }

    cout << s;

    el

    return 0;
}
