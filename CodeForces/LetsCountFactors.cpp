#include <bits/stdc++.h>
#define maxn 10000007

using namespace std;
typedef long long ll;

bitset<maxn> sieve;
vector<int> primes;

void fill_primes() {
    sieve.set();
    for (int i = 4; i < maxn; i += 2)
        sieve[i] = false;

    primes.push_back(2);
    for (ll i = 3; i < maxn; i += 2) {
        if (sieve[i]) {
            primes.push_back(i);
            for (ll j = i * i; j < maxn; j += i)
                sieve[j] = false;
        }
    }
}

void get_factors(int n, unordered_set<int> &factors) {
    int idx = 0;
    while (primes[idx] * primes[idx] <= n) {
        if (n % primes[idx] == 0)
            factors.insert(primes[idx]);

        while (n % primes[idx] == 0)
            n /= primes[idx];

        idx++;
    }

    if (n != 1)
        factors.insert(n);
}

int main() {
    fill_primes();
    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;

        unordered_set<int> factors;
        get_factors(a, factors);
        get_factors(b, factors);

        cout << factors.size() << endl;
    }

    return 0;
}