// 658A  - Bear and Reverse Radewoosh
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, c; cin >> n >> c;
    vector<int> p(n);
    vector<int> t(n);
    for(int i=0; i<n; i++) cin >> p[i];
    for(int i=0; i<n; i++) cin >> t[i];
    int lim_point, rad_point; lim_point = rad_point = 0;
    int time = 0;
    for(int i=0; i<n; i++){
        time += t[i];
        lim_point += max(0, p[i]-c*time);
    }
    time = 0;
    for(int i=n-1; i>=0; i--){
        time += t[i];
        rad_point += max(0, p[i]-c*time);
    }
    if(lim_point == rad_point) cout << "Tie";
    else if(lim_point > rad_point) cout << "Limak";
    else cout << "Radewoosh";
    return 0;
}
