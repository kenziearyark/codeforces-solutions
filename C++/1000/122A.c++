#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int len = 1; len <= 9; len++) {
        for (int mask = 0; mask < (1 << len); mask++) {
            int lucky = 0;

            for (int i = 0; i < len; i++) {
                lucky = lucky * 10 + ((mask & (1 << i)) ? 7 : 4);
            }

            if (n % lucky == 0) {
                cout << "YES";
                return 0;
            }
        }
    }

    cout << "NO";
    return 0;
}