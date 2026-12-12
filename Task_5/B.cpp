#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin >> n;

    long long total = n * (n + 1) / 2;
    if (total % 2 != 0) {
        cout << "NO\n";
        return 0;
    }

    cout << "YES\n";
    long long target = total / 2;

    vector<int> s1, s2;
    s1.reserve(n);
    s2.reserve(n);

    for (int x = static_cast<int>(n); x >= 1; x--) {
        if (x <= target) {
            s1.push_back(x);
            target -= x;
        } else {
            s2.push_back(x);
        }
    }

    cout << s1.size() << "\n";
    for (size_t i = 0; i < s1.size(); i++) {
        cout << s1[i] << (i + 1 == s1.size() ? "" : " ");
    }
    cout << "\n";

    cout << s2.size() << "\n";
    for (size_t i = 0; i < s2.size(); i++) {
        cout << s2[i] << (i + 1 == s2.size() ? "" : " ");
    }
    cout << "\n";

    return 0;
}