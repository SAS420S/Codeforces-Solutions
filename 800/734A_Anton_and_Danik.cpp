// 734A  - Anton and Danik
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s; cin >> s;
    int a, d; a=d=0;
    for(int i=0; i<n; i++){
        if(s[i] == 'A') a++;
        else d++;
    }
    if(a == d) cout << "Friendship";
    else if(a < d) cout << "Danik";
    else cout << "Anton";
    return 0;
}
