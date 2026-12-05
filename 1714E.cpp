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

        vector<int> a(n);

        map<int, int> mp;

        for (auto &x : a){
            cin >> x;

            mp[x%10]++;
        }

        if (n == 1){
            yes
            continue;
        }

        bool flag = false;

        if (mp.count(0) != 0){
            for (int i = 1; i < 10; i++){
                if (i == 5) continue;

                if (mp.count(i) != 0){
                    flag = true;
                    break;
                }
            }

            if (flag){
                no
                continue;
            }

            set<int> st;

            for (auto &x: a) if (x%10 == 0){
                st.insert(x);
                if (st.size() > 1){
                    flag = true;
                    break;
                }
            }

            if (flag){
                no
                continue;
            }

            if (mp.count(5) != 0){
                int num = *st.begin();

                for (auto &x : a){
                    if (x%10 == 5){
                        if (x + 5 != num){
                            flag = true;
                            break;
                        }
                    }
                }
            }

            if (flag){
                no
                continue;
            }

            yes

            continue;
        }

        else if (mp.count(5) != 0){
            for (int i = 1; i < 10; i++){
                if (i == 5) continue;

                if (mp.count(i) != 0){
                    flag = true;
                    break;
                }
            }

            if (flag){
                no
                continue;
            }

            for (int i = 0; i < n - 1; i++){
                if (a[i] != a[i + 1]){
                    flag = true;
                    break;
                }
            }

            if (flag){
                no
                continue;
            }

            else{
                yes
                continue;
            }
        }

        vector<int> res;

        for (auto &x : a){
            while (x%10 != 2) x += x%10;

            res.pb(x);
        }
        
        int target = *(max_element(all(res)));

        for (auto &x : res){
            if ((target - x)%20 != 0){
                flag = true;
                break;
            }
        }

        if (flag) no

        else yes
    }

    return 0;
}