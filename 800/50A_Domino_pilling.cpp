// 50A  - Domino pilling
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m, n; cin >> m >> n;
    float d = 2.0;
    int max = floor((m*n)/d);
    cout << max;
    return 0;
}
