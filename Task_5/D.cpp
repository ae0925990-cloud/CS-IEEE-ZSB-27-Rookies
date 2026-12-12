#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long x;
    cin >> n >> x;

 
    vector<pair<long long, int>> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a.begin(), a.end());

    int l = 0, r = n - 1;
    while (l < r) {
        long long sum = a[l].first + a[r].first;
        if (sum == x) {
            cout << a[l].second << " " << a[r].second << "\n";
            return 0;
        } else if (sum > x) {
            r--;
        } else {
            l++;
        }
    }

    cout << "IMPOSSIBLE\n";
    return 0;
}