#include <iostream>
#include <stack>
#include <utility>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;


    stack<pair<int, int>> st;

    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;

        while (!st.empty() && st.top().first >= x) {
            st.pop();
        }

        if (st.empty()) {
            cout << 0;
        } else {
            cout << st.top().second;
        }

        cout << (i == n ? "" : " ");
        st.push({x, i});
    }

    cout << "\n";
    return 0;
}