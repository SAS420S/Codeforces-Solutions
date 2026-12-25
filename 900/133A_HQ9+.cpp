// 133A  - HQ9+
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string p; cin >> p;
    bool flag = false;
    for(int i=0; i<p.size(); i++){
        if(p[i] == 'H' || p[i] == 'Q' || p[i] == '9'){
            flag = true;
            break;
        }
    }
    if(flag) cout << "YES";
    else cout << "NO";
    return 0;
}
