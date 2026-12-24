// 41A  - Translation 
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s1; cin >> s1;
    string s2; cin >>s2;
    reverse(s1.begin(), s1.end());
    if(s1== s2) cout << "YES";
    else cout << "NO";
    return 0;
}
