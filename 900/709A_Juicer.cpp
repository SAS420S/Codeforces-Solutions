// 709A  - Juicer
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long int n, b, d; cin >> n >> b >> d;
    vector<long int> v(n);
    long long x = 0;
    long int t = 0;
    for(int i=0; i<n; i++){
        cin >> v[i];
        if(v[i] > b) continue;
        x += v[i];
        if(x > d) {
            x = 0;
            t++;
        }
    }
    cout << t;
    return 0;
}
