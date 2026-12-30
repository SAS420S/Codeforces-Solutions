// 339B - Xenia and Ringroad
#include <iostream>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    int x, y; cin >> x;
    ll cnt = x-1;
    y = x;
    for(int i=1; i<m; i++){
        cin >> x;
        if(x >= y) cnt += x-y;
        else cnt += n-y+x;
        y = x;
    }
    cout << cnt;
    return 0;
}
