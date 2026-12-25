// 96A  - Football
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    int x = 1;
    bool flag = false;
    for(int i=0; i<s.size()-1; i++){
        if(s[i] == s[i+1]){
            x++;
            if(x >= 7){
                flag = true;
                break;
            }
        } else{
            x = 1;
        }
    }
    if(flag) cout << "YES";
    else cout << "NO";
    return 0;
}
