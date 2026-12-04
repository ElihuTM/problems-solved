#include <bits/stdc++.h>
#define endl '\n'
#define mod 1000000007
#define md(x) ((x + mod) % mod)
#define min_heap(T) T, vector<T>, greater<T>
#define mid(a, b) ((a + b) >> 1)
#define l(p) (p << 1)
#define r(p) ((p << 1) + 1)
#define all(x) x.begin(), x.end()

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pii> vpii;
typedef vector<pll> vpll;

void solve() {
    int n;
    cin >> n;
    if (n < 4) {
        cout << -1 << endl;
        return;
    }

    cout << "2 ";
    for (int i = n - 1; i > 1; --i) {
        if (i == 2)
            cout << "1 ";
        else if (i == 4)
            cout << n << " ";
        else
            cout << i << " ";
    }
    cout << 4 << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}