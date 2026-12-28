// 208A - Dubstep
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    int x = s.find("WUB");
    while(x != -1){
        if(x == 0 || x == s.size()-3) s.replace(x, 3, "");
        else s.replace(x, 3, " ");
        x = s.find("WUB");
    }
    cout << s;
    return 0;
}
