#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k, t=0;
    vector<int> p(n);
    cin >> n >> k;

    for(int i=0; i<n; i++) {cin >> p[i];}
    for (int i=0; i<n; i++) {
        if (p[i] >= p[k-1] && p[i]>0) {t++;}
    }
    cout << t;
    return 0;
}