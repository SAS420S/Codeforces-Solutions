// 344A  - Magnets
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<string> v(n);
    for(int i=0; i<n; i++) cin >> v[i];
    int groups = 1;
    for(int i=0; i<n-1; i++){
        if(v[i][1] == v[i+1][0]) groups++;
    }
    cout << groups;
    return 0;
}
