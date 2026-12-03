#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int h1, h2, h3, w1, w2, w3;
    if (!(cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3)) return 0;
    int ans = 0;
    for (int a = 1; a <= 28; a++) {
        for (int b = 1; b <= 28; b++) {
            for (int d = 1; d <= 28; d++) {
                for (int e = 1; e <= 28; e++) {
                    int c = h1 - a - b;
                    int f = h2 - d - e;
                    int g = w1 - a - d;
                    int h = w2 - b - e;
                    int i = w3 - c - f;
                    if (c >= 1 && f >= 1 && g >= 1 && h >= 1 && i >= 1 && (g + h + i == h3)) {
                        ans++;
                    }
                }
            }
        }
    }
    cout << ans << "\n";
    return 0;
}