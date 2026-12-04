#include <iostream>

using namespace std;

const string invalid = "unfeasible";

string resolve() {
    int k;
    string str;

    cin >> str >> k;

    int pos = 0, cont = 0, current_size = 0;
    int n = str.size();
    string result;

    while (pos < n) {
        if (isalpha(str[pos]))
            cont = 1;
        else {
            cont = 0;
            while (isdigit(str[pos])) {
                cont *= 10;
                cont += str[pos] - '0';
                pos++;
            }
        }

        if (current_size + cont > k)
            return invalid;

        result += string(cont, str[pos]);
        current_size = result.size();
        pos++;
    }
    return result;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cout << resolve() << endl;
    }
    return 0;
}