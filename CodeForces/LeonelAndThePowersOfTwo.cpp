#include <bits/stdc++.h>

using namespace std;

string expand(long long n) {
    if (n == 1)
        return "2";

    if (n & 1)
        return "(2*" + expand(n - 1) + ")";

    return "(" + expand(n / 2) + ")^2";
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        cout << expand(n) << endl;
    }
    return 0;
}