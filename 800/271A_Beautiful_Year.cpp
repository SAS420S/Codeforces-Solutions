// 271A  - Beautiful Year
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int y; cin >> y;
    string s;
    map<char, int> m;
    do{
        m.clear();
        y++;
        s = to_string(y);
        for(int i=0; i<4; i++) m[s[i]]++;
    } while(m.size() != 4);
    cout << y;
    return 0;
}
