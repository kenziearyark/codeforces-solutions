// another solution but it might be the same

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string hello{"hello"}; string att;
    int j=0;

    cin >> att;

    for (int i=0; i<att.length(); i++) {
        if (att[i] == hello[j]) {j++;}
    }

    if (j == 5) {
        cout << "YES";
    } else cout << "NO";
    return 0;
}