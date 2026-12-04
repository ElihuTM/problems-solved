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
    ll n;
    cin >> n;

    ll tot = (n / 6);
    ll rem = n % 6;

    ll blue = tot + tot + (rem >= 1) + (rem >= 4), red = tot + tot + (rem >= 2), yellow = tot + (rem >= 3),
       green = tot + (rem >= 5);

    cout << blue << " " << red << " " << yellow << " " << green << endl;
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