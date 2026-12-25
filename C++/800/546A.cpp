#include <bits/stdc++.h>
using namespace std;

// n is his money
// k is the price
// w is the amount of banana

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int w, n, k, total=0;
    cin >> k >> n >> w;

    for(int i=1; i<=w; i++) {
        int t1=k*i;
        total+=t1;
    }

    if (total > n) {
        cout << total-n;
    } else cout << 0;
    
    return 0;
}