#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    vector<int> v2 = v;
    sort(v2.begin(), v2.end());
    int idx = find(v.begin(), v.end(), v2[n-1]) - v.begin();
    cout << idx+1 << " " << v2[n-2];
    return 0;
}
