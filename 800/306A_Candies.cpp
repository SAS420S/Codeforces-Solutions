// 306A  - Candies
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    int num = n/m;
    int extra = n%m;
    vector<int> candies(m, num);
    for(int i=0; i<extra; i++) candies[m-1-i] += 1;
    for(auto x:candies) cout << x << " ";
    return 0;
}
