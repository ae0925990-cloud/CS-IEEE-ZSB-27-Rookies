#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x;
    cin >> x;

    long long temp = x;
    vector<long long> prime_powers;

 
    for (long long i = 2; i * i <= temp; ++i) {
        if (temp % i == 0) {
            long long pw = 1;
            while (temp % i == 0) {
                pw *= i;
                temp /= i;
            }
            prime_powers.push_back(pw);
        }
    }
    if (temp > 1) {
        prime_powers.push_back(temp);
    }

    int m = (int)prime_powers.size();
    long long best_a = 1, best_b = x;
    long long best_max = x;

    for (int mask = 0; mask < (1 << m); ++mask) {
        long long a = 1, b = 1;
        for (int i = 0; i < m; ++i) {
            if ((mask >> i) & 1) {
                a *= prime_powers[i];
            } else {
                b *= prime_powers[i];
            }
        }
        long long cur_max = max(a, b);
        if (cur_max < best_max) {
            best_max = cur_max;
            best_a = a;
            best_b = b;
        }
    }

    cout << best_a << " " << best_b << "\n";

    return 0;
}