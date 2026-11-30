#include <iostream>
#include <vector>

using namespace std;

int main() {
    int size;
    cin >> size;

    vector<vector<int>> pascal(size);

    for (int i = 0; i < size; i++) {
        pascal[i].resize(i + 1);
        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                pascal[i][j] = 1;
            } else {
                pascal[i][j] = pascal[i - 1][j - 1] + pascal[i - 1][j];
            }

            cout << pascal[i][j];
            if (j < i) cout << " ";
        }
        cout << "\n";
    }

    return 0;
}