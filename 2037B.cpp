#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int k;
        cin >> k;

        vector<int> a(k);

        map<int, int> mp;

        for (auto &x : a){
            cin >> x;
            mp[x]++;
        }

        int target = k - 2;

        for (auto &x : mp){
            if (target%x.first == 0){
                if (mp.count(target/x.first) != 0){
                    cout << x.first << " " << target/x.first << endl;
                    break;
                }
            }
        }
    }

    return 0;
}