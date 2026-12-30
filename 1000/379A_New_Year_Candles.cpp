// 379A - New Year Candles 
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a, b; cin >> a >> b;
    int hrs = a;
    int rem = 0;
    while(a >= b){
        rem = a%b;
        hrs += a/b;
        a = (a/b) + rem;
    }
    cout << hrs;
    return 0;
}
