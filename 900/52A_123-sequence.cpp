// 52A - 123-sequence
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int x, a, b, c;
    a = b = c = 0;
    for(int i=0; i<n; i++){
        cin >> x;
        switch(x){
            case 1: a++; break;
            case 2: b++; break;
            case 3: c++; break;
            default: break;
        }
    }
    x = (a>b && a>c) ? a : (b>c) ? b : c;
    cout << n-x;
    return 0;
}
