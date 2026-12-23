// 61A  - Ultra-Fast Mathematician 
#include <iostream> 
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s1; cin >> s1;
    string s2; cin >> s2;
    string result = "";
    for(int i=0; i<s1.size(); i++){
        if(s1[i] == s2[i]) result += '0';
        else result += '1';
    }
    cout << result;
    return 0;
}
