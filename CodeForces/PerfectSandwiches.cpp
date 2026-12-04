#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> memo;

int dp(int q, int s) {
    if (q < s)
        return -1;

    if (memo[q][s] != -2)
        return memo[q][s];
}
void solve() {
    int q, s;
    cin >> q >> s;

    memo.assign(q + 1, vector<int>(s + 1, -2));
    cout << dp(q, s) << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
    return 0;
}