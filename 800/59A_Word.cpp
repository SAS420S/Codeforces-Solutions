#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string str; cin >> str;
    int low = 0;
    int high = 0;
    for(int i=0; i<str.size(); i++){
        if(str[i] >= 'a' && str[i] <= 'z'){
            low++;
        } else {
            high++;
        }
    }
    if(low >= high){
        for(int i=0; i<str.size(); i++) str[i] = tolower(str[i]);
    } else {
        for(int i=0; i<str.size(); i++) str[i] = toupper(str[i]);
    }
    cout << str;
    return 0;
}
