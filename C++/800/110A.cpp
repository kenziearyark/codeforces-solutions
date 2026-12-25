#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string n; cin >> n;
    int ln{};

    for (int i=0; i<n.length(); i++) {
        if (n[i] == '7' || n[i] == '4') ln++;
    }
    if (ln == 4 || ln == 7) cout << "YES";
    else cout << "NO";
    return 0;
}