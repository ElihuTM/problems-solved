#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> bread(n);
    vector<int> soup(m);

    for (int i = 0; i < n; ++i)
        cin >> bread[i];

    for (int i = 0; i < m; ++i)
        cin >> soup[i];

    int b_i = 0, s_i = 0, waste = 0;
    while (b_i < n) {
        while (bread[b_i] > 0) {
            int consumed = min(bread[b_i], soup[s_i]);
            bread[b_i] -= consumed;
            waste += soup[s_i] - consumed;

            s_i++;
        }
        b_i++;
    }

    while (s_i < m) {
        waste += soup[s_i];
        s_i++;
    }
    cout << waste << endl;
    return 0;
}