// 479A - Expression
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a; cin >> a;
    int b; cin >> b;
    int c; cin >> c;
    int m = max((a+b*c), max((a*(b+c)), max(a*b*c, max(a*b+c, max((a+b)*c, a+b+c)))));
    cout << m;
    return 0;
}
