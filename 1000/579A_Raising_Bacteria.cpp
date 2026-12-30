// 579A - Raising Bacteria 
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x; cin >> x;
    int cnt = 1;
    while(x != 1){
        if(x % 2 == 0) x /= 2;
        else{
            cnt++;
            x -= 1;
        }
    }
    cout << cnt;
    return 0;
}
