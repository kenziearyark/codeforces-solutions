// my newer solution

#include <bits/stdc++.h>
using namespace std;

void makeLower(string& g) {
    transform(g.begin(), g.end(), g.begin(), [](unsigned char c) {
        return tolower(c);
    });
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string p1, p2; cin >> p1 >> p2;

    makeLower(p1); makeLower(p2);
    
    for (int i=0; i<p1.length(); i++) {
        if (p1[i] < p2[i]) {
            cout << -1; return 0;
        } else if (p1[i] > p2[i]) {

            cout << 1; return 0;
        }
    } cout << 0;

    return 0;
}