#include <bits/stdc++.h>
#define endl '\n'
#define mod 1000000007
#define md(x) ((x + mod) % mod)
#define min_heap(T) T, vector<T>, greater<T>
#define mid(a, b) ((a + b) >> 1)
#define l(p) (p << 1)
#define r(p) ((p << 1) + 1)
#define all(x) x.begin(), x.end()

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pii> vpii;
typedef vector<pll> vpll;

int part_one(string &instructions) {
    string waypoint = "roygbvroygbv";
    map<pair<char, char>, int> dist;
    for (int i = 0; i < 6; ++i) {
        for (int j = 1; j <= 6; ++j) {
            dist[{waypoint[i], waypoint[i + j]}] = j;
        }
    }

    int distance = 0;
    char start_position = 'r';
    for (char letter : instructions) {
        distance += dist[{start_position, letter}];
        start_position = letter;
    }
    return distance;
}

int part_two(string &instructions) {
    string waypoint = "roygbv";
    map<char, int> reps;
    for (const char &letter : instructions)
        reps[letter]++;

    int distance = 6;
    for (const char &w_i : waypoint) {
        cout << w_i << " " << reps[w_i] << endl;
        if (reps[w_i] > 0)
            distance += 6 * (reps[w_i] - 1);
    }
    distance += 5 + 5 + 5 + 4;
    return distance;
}

int main() {
    string instructions;
    cin >> instructions;

    // cout << part_one(instructions) << endl;
    cout << part_two(instructions) << endl;
    return 0;
}