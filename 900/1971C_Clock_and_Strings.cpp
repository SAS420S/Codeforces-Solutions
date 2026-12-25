//  1971C - Clock and Strings
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    int a, b, c, d, k;
    bool flag, flag2;
    for(int i = 0; i < t; i++){
        cin >> a >> b >> c >> d;
        flag = flag2 = false;
        for(int j = 1; j <= 12; j++){
            if(flag2){
                if(k == j){
                    flag = true;
                    break;
                } else if(j == a || j == b || j == c || j == d){
                    flag2 = false;
                }
            }
            if(j == a){
                k = b; flag2 = true;
            } else if(j == b){
                k = a; flag2 = true;
            } else if(j == c){
                k = d; flag2 = true;
            } else if(j == d){
                k = c; flag2 = true;
            }
        }
        if(flag) cout << "NO\n";
        else cout << "YES\n";
    }
    return 0;
}
