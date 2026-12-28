// 122A - Lucky Division 
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    bool flag = true;
    string s = to_string(n);
    for(int i=0; i<s.size(); i++){
        if(s[i] != '7' && s[i] != '4'){
            flag = false;
            break;
        }
    }
    if(flag || n%4 == 0 || n%7 == 0 || n%47 == 0 || n%74 == 0 || n%447 == 0) cout << "YES";
    else cout << "NO";
    return 0;
}
