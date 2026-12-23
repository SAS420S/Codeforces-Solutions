// 1030A - In Search of an Easy Problem 
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int a;
    bool flag = true;
    for(int i=0; i<n; i++){
        cin >> a;
        if(a == 1){
            flag = false;
        }
    }
    if(flag) cout << "EASY";
    else cout << "HARD";
    return 0;
}
