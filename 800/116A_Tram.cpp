// 116A - Tram
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int max, total, a, b;
    max = total = 0;
    for(int i=0; i<n; i++){
        cin >> a >> b;
        total = total - a + b;
        if(total > max) max = total;
    }
    cout << max;
    return 0;
}
