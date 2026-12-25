// Worst solution ever.

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    bool lucky=0;
    string n; cin >> n;

    for (int i=0; i<n.length(); i++) {
        if (n[i] == '4' || n[i] == '7') lucky=1;
        else {
            lucky=0; break;
        }
    }

    if (lucky == 1) {
        cout << "YES";
    } else {
        //cout << "converting\n";
        int nA{};
        for (int i=0; i<n.length(); i++) {
            nA = nA * 10 + (n[i] - '0');
        }   
        // cout << nA << '\n';

        if (nA % 7 == 0 || nA % 4 == 0 || nA % 44 == 0 || nA % 47 == 0 || nA % 74 == 0) {
            cout << "YES";
        } else {
            cout << "NO";
        }
    }
    return 0;
}