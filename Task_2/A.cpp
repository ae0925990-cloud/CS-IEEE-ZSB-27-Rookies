#include <iostream>
#include <string>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int seen[26] = {0}; 
        int balloons = 0;

        for (int i = 0; i < n; i++) {
            int idx = s[i] - 'A'; 
            if (seen[idx] == 0) {
                seen[idx] = 1; 
                balloons += 2; 
            } else {
                balloons += 1;
            }
        }

        cout << balloons << endl;
    }
    return 0;
}