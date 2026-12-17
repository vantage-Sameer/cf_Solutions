#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define el cout << '\n';
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

int lim = (int)(1e10);

vector<int> lucky(){
    vector<int> v;

    queue<int> q;

    q.push(4); q.push(7);

    while (!q.empty()){
        int p = q.front();

        q.pop();

        if (p > lim) break;

        v.pb(p);

        if (p <= (lim - 4)/10) q.push(10*p + 4);

        if (p <= (lim - 7)/10) q.push(10*p + 7);
    }

    return v;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int l, r;
    cin >> l >> r;

    vector<int> v = lucky();

    auto it = lower_bound(all(v), l);

    auto stop = lower_bound(all(v), r);

    int sum = (*it)*min(r - l + 1, *it - l + 1);

    auto prev = it;

    it++;

    while (it <= stop){
        if (it != v.end()) sum += (*it)*min(r - *prev, *it - *prev);

        prev = it;

        it++;
    }

    cout << sum;

    el

    return 0;
}