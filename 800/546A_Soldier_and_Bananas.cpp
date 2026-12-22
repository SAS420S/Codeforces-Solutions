#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k, n, w; cin >> k >> n >> w;
    long long total = 0;
    for(int i = 1; i <= w; i++) {
        total += k*i;
    }
    long long extra = total - n;
    if(extra > 0) {
        cout << extra;
    } else {
        cout << 0;
    }
    return 0;
}
