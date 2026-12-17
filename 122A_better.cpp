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

    int n;
    cin >> n;

    queue<int> q;

    q.push(4);

    q.push(7);

    while (!q.empty()){
        int prev = q.front();

        q.pop();

        if (prev > n) break;

        if (n%prev == 0){
            yes
            return 0;
        }

        if (prev <= (n - 4)/10) q.push(10*prev + 4);

        if (prev <= (n - 7)/10) q.push(10*prev + 7);
    }

    no

    return 0;
}