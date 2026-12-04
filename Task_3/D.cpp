#include <iostream>

using namespace std;

int DigitsInBase(int n, int k) {
    int digits = 0;
    while (n > 0) {
        n /= k;
        digits++;
    }
    return digits;
}

int main() {
    int n, k;
    cin >> n >> k;

    cout <<DigitsInBase(n, k) << endl;

    return 0;
}