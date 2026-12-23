// 705A  - Hulk
#include <iostream> 
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s = "";
    for(int i=0; i<n; i++){
        if(i%2 == 0) s += "I hate ";
        else s += "I love ";
        if(i == n-1) s += "it";
        else s += "that ";
    }
    cout << s;
    return 0;
}
