#include <bits/stdc++.h>
#include <queue>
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

int main() {
    map<int, int> reps;
    priority_queue<min_heap(pii)> pq;
    priority_queue<pii> max_pq;

    int n;
    while (cin >> n) {
        reps[n]++;
    }

    for (auto const &[key, val] : reps) {
        pq.push({val, key});
        if (pq.size() > 3)
            pq.pop();

        max_pq.push({val, key});
        if (max_pq.size() > 3)
            max_pq.pop();
    }

    int res = 1;
    while (!pq.empty()) {
        auto [_, num] = pq.top();
        pq.pop();
        res *= num;
    }
    cout << res << endl;

    int res_2 = 1;
    while (!max_pq.empty()) {
        auto [_, num] = max_pq.top();
        max_pq.pop();
        res_2 *= num;
    }
    cout << res_2 << endl;
    return 0;
}