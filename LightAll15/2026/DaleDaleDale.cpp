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

int solve() {
    ll n, h, tot_sum = 0;
    cin >> n >> h;

    vi a(n);
    for (ll i = 0; i < n; i++) {
        cin >> a[i];
        tot_sum += a[i];
    }

    h = h % tot_sum;
    if (h == 0)
        return n;

    for (int i = 0; i < n; ++i) {
        if (a[i] >= h)
            return i + 1;

        h -= a[i];
    }

    return n;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        cout << solve() << endl;
    }
    return 0;
}