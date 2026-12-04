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
    int n;
    cin >> n;
    vi a(n);
    for (int &z : a)
        cin >> z;

    vector<int> b = a;
    for (int i = 1; i < n; i += 2)
        b[i] = -b[i];

    sort(b.begin(), b.end());

    int i = 0;
    long long ans = 0;
    for (; i < n / 2; i++)
        ans -= b[i];
    for (; i < n; i++)
        ans += b[i];
    return ans;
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