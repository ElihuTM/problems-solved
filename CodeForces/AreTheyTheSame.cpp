#include <bits/stdc++.h>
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

string solve() {
    int n, k, a;
    cin >> n >> k;

    vector<int> olds(2), news(2);
    for (int i = 0; i < n; ++i) {
        cin >> a;
        olds[a & 1]++;
    }

    for (int i = 0; i < n; ++i) {
        cin >> a;
        news[a & 1]++;
    }

    if (k & 1)
        return (news[0] > olds[0] ? "NO" : "YES");
    return (news[1] > olds[1] ? "NO" : "YES");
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