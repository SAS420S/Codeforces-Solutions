// 847G - University Classes
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<string> v(n);
    int min, temp;
    min = 0;
    for(int i=0; i<n; i++) cin >> v[i];
    for(int i=0; i<7; i++){
        temp = 0;
        for(int j=0; j<n; j++){
            if(v[j][i] == '1') temp++;
        }
        if(temp > min) min = temp;
    }
    cout << min;
    return 0;
}
