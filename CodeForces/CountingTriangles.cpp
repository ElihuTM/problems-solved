#include <iostream>
#define mod 1000000007

using namespace std;
typedef long long ll;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n, k, ans;
        cin >> n >> k;

        ans = ((n + 1) * (n + 2) / 2) % mod;
        cout << ((ans * (k + 1)) % mod) << endl;
    }
    return 0;
}