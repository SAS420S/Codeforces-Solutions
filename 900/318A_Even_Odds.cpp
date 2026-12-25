// 318A  - Even Odds
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k; cin >> n >> k;
    long long x = ceil(n/2.0);
    long long y;
    if(x >= k){
        y = k*k-(k-1)*(k-1);
    } else{
        k -= x;
        y = k*(k+1)-k*(k-1);
    }
    cout << y;
    return 0;
}
