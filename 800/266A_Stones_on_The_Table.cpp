// 266A - Stones on the Table
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s; cin >> s;
    int count = 0;
    string s2;
    for(int i=0; i<n-1; i++){
        s2 = s.substr(i, 2);
        if(s2 == "RR" || s2 == "GG" || s2 == "BB") count++;
    }
    cout << count;
    return 0;
}
