#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t, n, k, a;
    cin >> t;

    while (t--) {
        cin >> n >> k;
        vector<int> reps(105, 0);
        for (int i = 0; i < n; ++i) {
            cin >> a;
            reps[a]++;
        }

        int acum = 0;
        for (int i = 0; i < 101; ++i) {
            acum += reps[i];
            if (reps[i] == 0 || acum < k) {
                cout << i << endl;
                break;
            } else {
                acum -= k;
            }
        }
    }
    return 0;
}