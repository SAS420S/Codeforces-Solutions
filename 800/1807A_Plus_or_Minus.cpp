// 1807A  - Plus or Minus
#include <iostream> 
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    int a, b, c;
    for(int i=0; i<t; i++){
        cin >> a >> b >> c;
        if(a+b == c) cout << "+\n";
        else cout << "-\n";
    }
    return 0;
}
