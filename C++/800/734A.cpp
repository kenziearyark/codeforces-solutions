#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    char w;
    int n, a{}, d{}; cin >> n;
    for (int i=0; i<n; i++) {
        cin >> w;
        if (w == 'A') a++;
        else if (w == 'D') d++; 
    }

    if (a > d) cout << "Anton";
    else if (a<d) cout << "Danik";
    else cout << "Friendship";
    return 0;
}