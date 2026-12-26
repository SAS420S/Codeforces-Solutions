// 474A - Keyboard
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string board = "qwertyuiop\nasdfghjkl;\nzxcvbnm,./";
    char c; cin >> c;
    string s; cin >> s;
    int idx;
    for(int i=0; i<s.size(); i++){
        idx = find(board.begin(), board.end(), s[i]) - board.begin();
        if(c == 'R') idx--;
        else if(c == 'L') idx++;
        cout << board[idx];
    }
    return 0;
}
