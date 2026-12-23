// 263A  - Beautiful Matrix
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<vector<int>> v(5, vector<int> (5));
    int i, j;
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            cin >> v[i][j];
        }
    }
    bool found = false;
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            if(v[i][j] == 1){
                found = true;
                break;
            }
        }
        if(found) break;
    }
    if(i == 2 && j == 2) cout << 0;
    else if(((i+j) % 5 == 0 || (i+j) % 5 == 3) && (i == 2 || j == 2)) cout << 1;
    else if((i+j) % 4 == 0  && (i == 0 || i == 4) && (j == 0 || j == 4)) cout << 4;
    else if((i+j) % 2 == 0) cout << 2;
    else cout << 3;
    return 0;
}
