// 160A - Twins
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    int total = 0;
    for(int i=0; i<n; i++){
        cin >> a[i];
        total += a[i];
    }
    total /= 2;
    sort(a.rbegin(), a.rend());
    int min = 0;
    for(int i=0; total >= 0; i++){
        total -= a[i];
        min++;
    }
    cout << min;
    return 0;
}
