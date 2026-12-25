#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int x=0;
    int t; cin>>t;

    for (int i=0; i<t; i++) {
        string pm; cin >> pm;
        if (pm.contains("++")) x++;
        else if (pm.contains("--")) x--;
    }

    cout << x;

    return 0;
}