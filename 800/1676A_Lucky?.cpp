// 1676A - Lucky?
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    int first, last;
    string s;
    for(int i=0; i<t; i++){
        cin >> s;
        first = last = 0;
        for(int j=0; j<6; j++){
            if(j < 3) first += (s[j] - '0');
            else last += (s[j]) - '0';
        }
        if(first == last) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
