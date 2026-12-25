#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string p; cin >> p;
    int s{1};

    for (int i=0; i<p.length();i++) {
        // if (i != p.length()) {
            if (p[i] == p[i+1]) {
                s++;
                //cout << s << '\n';
            } else if (p[i] != p[i+1] && s < 7) {
                s = 1;
                //cout << s << '\n';
            } 
        //}
    }

    if (s >= 7) cout << "YES";
    else cout << "NO";

    return 0;
}