// 58A - Chat room
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    string h = "hello";
    int k=0;
    for(int i=0; i<s.size() && k<5; i++){
        if(s[i] == h[k]) k++;
    }
    if(k == 5) cout << "YES";
    else cout << "NO";
    return 0;
}
