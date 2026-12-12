#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;

    int max_len = 1;
    int current_len = 1;

    for (size_t i = 1; i < s.length(); i++) {
        if (s[i] == s[i - 1]) {
            current_len++;
            max_len = max(max_len, current_len);
        } else {
            current_len = 1;
        }
    }

    cout << max_len << "\n";

    return 0;
}