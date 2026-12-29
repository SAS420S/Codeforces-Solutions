// 230A - Dragons
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int s, n; cin >> s >> n;
    vector<vector<int>> v(n, vector<int>(2));
    for(int i=0; i<n; i++) cin >> v[i][0] >> v[i][1];
    sort(v.begin(), v.end());
    bool flag = true;
    for(int i=0; i<n; i++){
        if(v[i][0] < s) s += v[i][1];
        else{
            flag = false;
            break;
        }
    }
    if(flag) cout << "YES";
    else cout << "NO";
    return 0;
}
