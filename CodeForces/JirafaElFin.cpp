#include <algorithm>
#include <iostream>

using namespace std;

int main() {
    int n, q, a;
    cin >> n >> q;

    vector<int> values(n);
    vector<string> names(n);

    for (int i = 0; i < n; ++i)
        cin >> names[i] >> values[i];

    while (q--) {
        cin >> a;
        if (a < values.front())
            cout << "son_muy_dificiles" << endl;
        else {
            int pos = upper_bound(values.begin(), values.end(), a) - values.begin();
            cout << names[pos - 1] << endl;
        }
    }
    cout << "Mi_problema_favorito_fue: Shortest_Path_Visiting_All_Nodes" << endl;
    return 0;
}