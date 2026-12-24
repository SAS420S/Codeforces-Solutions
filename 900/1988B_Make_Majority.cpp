// 1988B  - Make Majority 
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    int n, l, r; string s;
    map<char, int> m;
    bool flag;
    for(int i=0; i<t; i++){
        cin >> n;
        cin >> s;
        m.clear();
        r = 1; flag = true;
        for(int j=0; j<n-1; j++){
            if(s[j] == '1'){
                continue;
            } else if(s[j] == '0' && s[j+1] == '0'){
                r++;
                if(flag){
                    l=j;
                    flag = false;
                }
                if(j == n-2){
                    s.replace(l, r, "0");
                    n = s.size();
                    j = l;
                    r = 1; flag = true;
                }
            } else{
                if(!flag){
                    s.replace(l, r, "0");
                    n = s.size();
                    j = l;
                    r = 1; flag = true;
                }
            }
        }
        for(int j=0; j<s.size(); j++) m[s[j]]++;
        if(m['1'] > m['0']) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
