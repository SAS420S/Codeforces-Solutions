// 1154A  - Restoring Three Numbers 
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> x(4);
    for(int i=0; i<4; i++) cin >> x[i];
    sort(x.begin(), x.end());
    int a = x[3] - x[2];
    int b = x[1] - a;
    int c = x[2] - b;
    cout << a << " " << b << " " << c;
    return 0;
}
