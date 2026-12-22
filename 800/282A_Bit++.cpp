#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x = 0;
    int n; cin >> n;
    for(int i=0; i<n; i++){
        string s; cin >> s;
        if(s[1] == '+'){
            x++;
        } else if(s[1] == '-'){
            x--;
        }
    }
    cout << x;
    return 0;
}
