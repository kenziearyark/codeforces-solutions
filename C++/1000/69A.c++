#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,x{},y{},z{}; cin >> n;
    int bx, by, bz;

    for (int i=0;i<n;i++) {
        cin >> bx >> by >> bz;
        x+=bx; y+=by; z+=bz;
    }
    if (x == 0 && y == 0 && z == 0) cout << "YES";
    else cout << "NO";

    return 0;
}