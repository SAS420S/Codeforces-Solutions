// 677A  - Vanya and Fench
#include <iostream> 
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; float h;
    cin >> n >> h;
    int w = 0;
    float a;
    for(int i=0; i<n; i++){
        cin >> a;
        w += ceil(a/h);
    }
    cout << w;
    return 0;
}
