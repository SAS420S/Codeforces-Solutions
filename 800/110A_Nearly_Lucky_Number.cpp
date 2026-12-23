// 110A - Nearly Lucky Number
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n; cin >> n;
    string s = to_string(n);
    int count = 0;
    for(int i=0; i<s.size(); i++){
        if(s[i] == '7' || s[i] == '4'){
            count++;
        }
    }
    if(count == 4 || count == 7) cout << "YES";
    else cout << "NO";
    return 0;
}
