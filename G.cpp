#include <iostream>
#include <string>

using namespace std;

void solve() {
    int size;
    string s, t;
    cin >> size >> s >> t;

    int freq[26] = {0};

    for (int i = 0; i < size; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;
    while (q--) {
        solve();
    }

    return 0;
}