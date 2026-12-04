#include <bits/stdc++.h>

using namespace std;

bool solve() {
    int n, m;
    string p, q;
    cin >> n >> m;
    cin >> p >> q;

    vector<int> reps(26, 0);

    for (char letter : p)
        reps[letter - 'a']++;

    for (char letter : q)
        reps[letter - 'a']--;

    for (int i = 0; i < 26; ++i) {
        if (i == 's' - 'a' || i == 'i' - 'a' || i == 'x' - 'a') {
            if (reps[i] != 1)
                return false;
        } else if (reps[i] != 0)
            return false;
    }
    return true;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cout << (solve() ? "YES" : "NO") << endl;
    }
    return 0;
}