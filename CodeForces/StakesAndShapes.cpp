#include <bits/stdc++.h>

using namespace std;

string solve() {
    int r, s, p;
    cin >> r >> s >> p;

    if (r >= s && r >= p)
        return string(r + s + p, 'P');

    if (s >= r && s >= p)
        return string(r + s + p, 'R');

    return string(r + s + p, 'S');
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cout << solve() << endl;
    }
    return 0;
}