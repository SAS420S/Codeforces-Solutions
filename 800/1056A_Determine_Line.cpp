// 1056A - Determine Line
#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <iterator>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<set<int>> v;
    set<int> temp, result;
    int k, x;
    for(int i=0; i<n; i++){
        cin >> k;
        for(int j=0; j<k; j++){
            cin >> x;
            temp.insert(x);
        }
        v.push_back(temp);
        temp.clear();
    }
    result = v[0];
    for(int i = 1; i<n; i++){
        set_intersection(result.begin(), result.end(), v[i].begin(), v[i].end(), inserter(temp, temp.begin()));
        result = temp;
        temp.clear();
    }
    for(auto y:result) cout << y << " ";
    return 0;
}
