#include <algorithm>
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

int part_one(const vpii &points, const set<pii> &existing_points) {
    int n = points.size(), ans = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            pii p1 = points[i], p2 = points[j];
            if (p1.first == p2.first || p1.second == p2.second)
                continue;

            if (abs(p1.first - p2.first) != abs(p1.second - p2.second))
                continue;

            ans += (existing_points.count({p1.first, p2.second})) && (existing_points.count({p2.first, p1.second}));
        }
    }

    return ans / 2;
}

string p(const pii &point) { return "(" + to_string(point.first) + ", " + to_string(point.second) + ")"; }

int part_two(const vpii &points, const set<pii> &existing_points) {
    int n = points.size(), ans = 0;
    set<tuple<pii, pii, pii, pii>> squares;

    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            pii p1 = points[i], p2 = points[j];
            int diff_row = p2.first - p1.first;
            int diff_col = p2.second - p1.second;

            pii p3(p2.first - diff_col, p2.second + diff_row);
            pii p4(p1.first - diff_col, p1.second + diff_row);
            if (existing_points.count(p3) && existing_points.count(p4)) {
                vector<pii> current_ans = {p1, p2, p3, p4};
                sort(all(current_ans));
                if (current_ans[0] != current_ans[1] && current_ans[1] != current_ans[2] &&
                    current_ans[2] != current_ans[3])
                    squares.insert(make_tuple(current_ans[0], current_ans[1], current_ans[2], current_ans[3]));
            }
        }
    }

    return squares.size();
}

int main() {
    vector<string> grid;
    string current_line;

    while (cin >> current_line) {
        grid.push_back(current_line);
    }

    vpii points;
    set<pii> existing_points;
    for (int i = 0, n = grid.size(); i < n; ++i)
        for (int j = 0, m = grid[i].size(); j < m; ++j)
            if (grid[i][j] == '#') {
                points.emplace_back(i, j);
                existing_points.insert({i, j});
            }
    sort(all(points));

    cout << part_two(points, existing_points) << endl;
    return 0;
}