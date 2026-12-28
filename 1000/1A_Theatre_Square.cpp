// 1A - Theatre Square 
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    double n, m, a; cin >> n >> m >> a;
    long long x = ceil(n/a);
    long long y = ceil(m/a);
    long long z = x*y;
    cout << z;
    return 0;
}
