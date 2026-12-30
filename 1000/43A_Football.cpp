// 43A - Football
#include <iostream>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s;
    map<string, int> m;
    for(int i=0; i<n; i++){
        cin >> s;
        m[s]++;
    }
    int mx = -1;
    for(auto p:m){
        if(p.second > mx){
            mx = p.second;
            s = p.first;
        }
    }
    cout << s;
    return 0;
}
