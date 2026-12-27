// 1624B - Make AP
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    int a, b, c, x, y;
    bool flag;
    for(int i=0; i<t; i++){
        cin >> a >> b >> c;
        flag = true;
        if(b-a == c-b) flag = false;
        if(flag){
            x = b-a; y = b+x;
            if(y > c && y%c == 0) flag = false;
        }
        if(flag){
            x = c-b; y = b-x;
            if(y > a && y%a == 0) flag = false;
        }
        if(flag){
            if((c-a)%2 == 0){
                x = (c-a)/2.0; y = a+x;
                if(y > b && y%b == 0) flag = false;
            }
        }
        if(flag) cout << "NO\n";
        else cout << "YES\n";
    }
    return 0;
}
