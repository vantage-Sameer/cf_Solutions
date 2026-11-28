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
        int n;
        cin >> n;

        vector<int> p(n);

        for (auto &x : p) cin >> x;

        vector<int> a = p;

        sort(a.rbegin(), a.rend());

        for (int i = 0; i < n; i++){
            if (a[i] != p[i]){
                int idx = -1;

                for (int j = i + 1; j < n; j++){
                    if (p[j] == a[i]){
                        idx = j;
                        break;
                    }
                }

                if (idx != -1)reverse(p.begin() + i, p.begin() + idx + 1);

                break;
            }
        }

        for (auto &x : p) cout << x << " ";

        cout << endl;
    }

    return 0;
}