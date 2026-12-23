// 1669A - Division?
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    int x;
    for(int i=0; i<t; i++){
        cin >> x;
        if(x >= 1900 && x <= 5000) cout << "Division 1\n";
        else if(x >= 1600 && x <= 1899) cout << "Division 2\n";
        else if(x >= 1400 && x <= 1599) cout << "Division 3\n";
        else if(x >= -5000 && x <= 1399) cout << "Division 4\n";
        else cout << "Invalid\n";
    }
    return 0;
}
