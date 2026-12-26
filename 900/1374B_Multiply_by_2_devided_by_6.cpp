// 1374B  - Multiply by 2, divided by 6
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    long long n;
    int count, x;
    for(int i=0; i<t; i++){
        cin >> n;
        x = count = 0;
        while(n != 1){
            if(x >= 3) break;
            if(n%6 == 0){
                n /= 6;
                count++;
                x = 0;
            } else{
                n *= 2;
                count++;
                x++;
            }
        }
        if(n == 1) cout << count << "\n";
        else cout << -1 << "\n";
    }
    return 0;
}
