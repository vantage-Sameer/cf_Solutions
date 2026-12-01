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
        string s;

        cin >> n >> s;

        stack<char> st;

        for (auto &x : s){

            if (!st.empty() && st.top() == x) st.pop();

            else st.push(x);
        }

        cout << (!st.empty() ? "NO\n" : "YES\n");
    }

    return 0;
}