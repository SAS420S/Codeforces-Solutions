// 1475A - Odd Devisor 
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    long long n;
    for(int i=0; i<t; i++){
        cin >> n;
        while(n%2 == 0 && n != 2) n /= 2;
        if(n != 2) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
