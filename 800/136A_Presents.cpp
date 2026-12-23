// 136A  - Presents
#include <iostream> 
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> v(n), v2;
    for(int i=0; i<n; i++) cin >> v[i];
    int a;
    for(int i=0; i<n; i++){
        a = find(v.begin(), v.end(), i+1)-v.begin();
        v2.push_back(a+1);
    }
    for(auto x:v2) cout << x << " ";
    return 0;
}
