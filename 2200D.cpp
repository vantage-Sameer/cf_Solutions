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
        int n, x, y;
        cin >> n >> x >> y;

        vector<int> p(n);

        for (auto &x : p) cin >> x;

        vector<int> in, out;

        for (int i = x; i < y; i++) in.pb(p[i]);

        for (int i = 0; i < x; i++) out.pb(p[i]);

        for (int i = y; i < n; i++) out.pb(p[i]);

        vector<int> temp = in;

        for (auto &x : in) temp.pb(x);

        int idx, mn = *min_element(in.begin(), in.end());

        int k = (int)in.size();

        for (int i = 0; i < k; i++){
            if (in[i] == mn){
                idx = i;
                break;
            }
        }

        for (int i = idx; i < idx + k; i++) in[i - idx] = temp[i];

        idx = -1;

        for (int i = 0; i < (int)out.size(); i++){
            if (out[i] > in[0]){
                idx = i;
                break;
            }
        }

        if (idx == -1){

            for (auto &x : out) cout << x << " ";

            for (auto &x : in) cout << x << " ";
        }

        else{

            for (int i = 0; i < idx; i++) cout << out[i] << " ";

            for (auto &x : in) cout << x << " ";

            for (int i = idx; i < (int)out.size(); i++) cout << out[i] << " ";
        }

        cout << endl;
    }

    return 0;
}