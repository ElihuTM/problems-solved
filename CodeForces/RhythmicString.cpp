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
    int n;
    cin >> n;

    vi a(n);
    for (auto &z : a)
        cin >> z;

    sort(all(a));
    int max_divs = 0;
    for (int i = 0; i < n; ++i) {
        int current_divs = 0;
        for (int j = i; j < n; ++j) {
            if (a[j] % a[i] == 0)
                current_divs++;
        }
        max_divs = max(max_divs, current_divs);
    }

    return n - max_divs;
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