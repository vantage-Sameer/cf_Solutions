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
        int n;
        cin >> n;

        string s;
        cin >> s;

        int i = 0;

        bool flag = false;

        while (i < n){
            if (s[i] != '?'){
                i++;
                continue;
            }

            int j = i;

            while (j < n && s[j] == '?') j++;

            if (j == n){
                if (i == 0) flag = true; 

                else{
                    for (int k = i; k < n; k++){
                        if (s[k - 1] == 'R') s[k] = 'B';

                        else s[k] = 'R';
                    }
                }

                break;
            }

            else{
                for (int k = j - 1; k >= i; k--){

                    if (s[k + 1] == 'R') s[k] = 'B';
                
                    else s[k] = 'R';
                     
                }

                i = j;
            }
            
        }

        if (flag){
            char curr = 'R';

            for (int i = 0; i < n; i++){
                if (curr == 'R'){
                    s[i] = 'R';
                    curr = 'B';
                }

                else{
                    s[i] = 'B';
                    curr = 'R';
                }
            }
        }

        cout << s << endl;
    }

    return 0;
}