// 1328A - Divisibility Problem 
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    long int a, b;
    int moves;
    for(int i=0; i<t; i++){
        cin >> a >> b;
        moves = (b - (a % b)) % b;
        cout << moves << "\n";
    }
    return 0;
}
