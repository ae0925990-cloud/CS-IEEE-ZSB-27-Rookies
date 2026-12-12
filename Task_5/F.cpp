#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long current_weight;
    int n;
    cin >> current_weight >> n;

    vector<int> w(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }

    int q;
    cin >> q;

    set<int> attached;
    while (q--) {
        int p;
        cin >> p;

        if (attached.count(p)) {
            attached.erase(p);
            current_weight -= w[p];
        } else {
            attached.insert(p);
            current_weight += w[p];
        }

        cout << current_weight << "\n";
    }

    return 0;
}