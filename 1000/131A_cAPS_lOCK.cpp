#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    if(s.size() == 1){
        if(s[0] >= 'A' && s[0] <= 'Z') s[0] += 32;
        else s[0] -= 32;
    } else{
        bool flag = true;
        for(int i=1; i<s.size(); i++){
            if(s[i] >= 'a' && s[i] <= 'z'){
                flag = false;
                break;
            }
        }
        if(flag){
            for(int i=0; i<s.size(); i++){
                if(s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
                else s[i] -= 32;
            }
        }
    }
    cout << s;
    return 0;
}
