// 200B  - Drinks
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    double x = 0.0;
    double temp;
    for(int i=0; i<n; i++){
        cin >> temp;
        x += temp/n;
    }
    cout << fixed << setprecision(12) << x;
    return 0;
}
