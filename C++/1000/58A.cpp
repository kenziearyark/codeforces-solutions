#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int j=0;
    string hello="hello", w;
    cin >> w;

    for(int i=0; i<w.length(); i++) {
        if (w[i] == hello[j]) {
            j++;
        }
    }
    if (j==5) cout << "YES";
    else cout << "NO";

    return 0;
}