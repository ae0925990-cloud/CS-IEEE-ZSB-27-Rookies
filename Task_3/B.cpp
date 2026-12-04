#include <iostream>
#include <vector>

using namespace std;

void restorePicture(int n, int k, vector<int>& r) {
    int remaining = k;

    for (int i = 2; i <= 2 * n && remaining > 0; i += 2) {
        if (r[i] > r[i - 1] + 1 && r[i] > r[i + 1] + 1) {
            r[i]--;
            remaining--;
        }
    }
}

int main() {
    int n, k;
    cin >> n >> k;

    int size = 2 * n + 1;
    vector<int> r(size + 1);

    for (int i = 1; i <= size; i++) {
        cin >> r[i];
    }

    restorePicture(n, k, r);

    for (int i = 1; i <= size; i++) {
        cout << r[i] << (i == size ? '\n' : ' ');
    }

    return 0;
}