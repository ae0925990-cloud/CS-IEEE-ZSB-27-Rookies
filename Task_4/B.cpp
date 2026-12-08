#include <iostream>

using namespace std;

void solve() {
    long long n;
    cin >> n;

    long long a = -1, b = -1, c = -1;

 
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            a = i;
            break;
        }
    }

    if (a != -1) {
        long long rem = n / a;
       
        for (long long i = a + 1; i * i <= rem; ++i) {
            if (rem % i == 0) {
                b = i;
                break;
            }
        }

        if (b != -1) {
            c = rem / b;
        }
    }

   
    if (a != -1 && b != -1 && c >= 2 && c != a && c != b) {
        cout << "YES\n";
        cout << a << " " << b << " " << c << "\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}