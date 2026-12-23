// 977A - Wrong Substraction 
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long int n; int k;
    cin >> n >> k;
    for(int i=0; i<k; i++){
        if(n%10 == 0) n /= 10;
        else n -=1;
    }
    cout << n;
    return 0;
}
