// 118A - String Task
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    for(int i=0; s[i] != '\0'; i++){
        if(s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' || s[i] == 'y'){
            s.erase(i, 1);
            i--;
        }
    }
    for(int i=0; i<s.size(); i++) cout << '.' << s[i];
    return 0;
}
