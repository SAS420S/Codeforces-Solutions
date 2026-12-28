// 377A - Puzzles
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> f(m);
    for(int i=0; i<m; i++) cin >> f[i];
    sort(f.begin(), f.end());
    int min = f[m-1] - f[m-n];
    for(int i=0; i<m-n; i++){
        if((f[i+n-1]-f[i]) < min) min = f[i+n-1]-f[i];
    }
    cout << min;
    return 0;
}
