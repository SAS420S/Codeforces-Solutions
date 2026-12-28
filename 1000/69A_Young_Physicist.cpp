// 69A - Young Physicist
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int x, y, z;
    int xi, yi, zi;
    xi = yi = zi = 0;
    for(int i=0; i<n; i++){
        cin >> x >> y >> z;
        xi += x; yi += y; zi += z;
    }
    if(xi == 0 && yi == 0 && zi == 0) cout << "YES";
    else cout << "NO";
    return 0;
}
