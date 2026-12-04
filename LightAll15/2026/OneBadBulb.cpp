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
    int n, k, r;
    string bulbs;

    cin >> n >> k >> r;
    cin >> bulbs;

    vi groups(n / k, 0);
    for (int i = 0; i < n; ++i)
        groups[i / k] += (bulbs[i] == 'x');

    sort(all(groups));
    int pos = 0, ans = 0;
    while (pos < n / k) {
        if (groups[pos] > r)
            break;

        ans += k;
        r -= groups[pos++];
    }

    cout << ans << endl;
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