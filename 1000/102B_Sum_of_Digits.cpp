// 102B - Sum of Digits
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string n; cin >> n;
    int cnt, sum;
    cnt = sum = 0;
    while(n.size() > 1){
        sum = 0;
        for(int i = 0; i < n.size(); i++) sum += n[i] - '0';
        n = to_string(sum);
        cnt++;
    }
    cout << cnt;
    return 0;
}
