#include <bits/stdc++.h>
#define endl '\n'
#define mod 1000000007
#define md(x) ((x + mod) % mod)
#define min_heap(T) T, vector<T>, greater<T>
#define mid(a, b) ((a + b) >> 1)
#define l(p) (p << 1)
#define r(p) ((p << 1) + 1)

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pii> vpii;
typedef vector<pll> vpll;

int solve() {
    int l, r;
    cin >> l >> r;

    if (l * r > 0)
        return r - l;

    l *= -1;
    if (l * r == 0)
        return max((l == 0 ? r - 1 : l - 1), 0);

    if (l == r)
        return 0;

    return max(l, r) - min(l, r) - 1;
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