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
    int n;
    cin >> n;

    int on, off;
    cout << "? 1 " << n << endl;
    cin >> on;
    off = n - on;

    if (on == 0 || on == n)
        return "NO";

    int first, last;
    cout << "? 1 1" << endl;
    cin >> first;
    cout << "? " << n << " " << n << endl;
    cin >> last;

    if (first == 0 && on > 0)
        return "YES";

    if (last == 1 && off > 0)
        return "YES";

    int mid;
    cout << "? " << 1 << " " << on << endl;
    cin >> mid;

    if (mid < on)
        return "YES";

    return "NO";
}

int main() {
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string res = solve();
        cout << "! " << res << endl;
    }
    return 0;
}