#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
pair<ll, ll> solve() {
    int n;
    cin >> n;
    vector<ll> arr(n);

    for (int i = 0; i < n; ++i)
        cin >> arr[i];

    sort(arr.rbegin(), arr.rend());
    ll ans = 0;
    for (int i = 0; i < n - 1; ++i) {
        ll diff = arr[i] - arr[i + 1];
        ll sz = min(i + 1, n - i - 1);

        ans += diff * sz;
    }

    return {ans, arr.front() - arr.back()};
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        pair<ll, ll> res = solve();
        cout << res.first << " " << res.second << endl;
    }
    return 0;
}