#include <bits/stdc++.h>

using namespace std;

int solve() {
    int n, sum = 0;
    bool has_another_number = false;

    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        sum += arr[i];
        has_another_number |= (arr[i] > 1);
    }

    if (!has_another_number)
        return -1;

    for (int i = 1; i < n - 1; ++i)
        if (arr[i] > 1)
            return sum - 1;

    int first = arr.front(), last = arr.back();
    if (first > last)
        swap(first, last);

    if (first == 1)
        return last;

    return last + first - 1;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cout << solve() << endl;
    }
    return 0;
}