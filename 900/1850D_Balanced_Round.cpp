// 1850D - Balanced Round 
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    int n, k, x, min, temp;
    vector<int> a;
    for(int i=0; i<t; i++){
        cin >> n >> k;
        for(int j=0; j<n; j++){
            cin >> x;
            a.push_back(x);
        }
        sort(a.begin(), a.end());
        min = temp = 1;
        for(int j=0; j<n-1; j++){
            if(a[j+1] - a[j] > k) temp = 1;
            else temp++;
            if(temp > min) min = temp;
        }
        cout << n-min << "\n";
        a.clear();
    }
    return 0;
}
