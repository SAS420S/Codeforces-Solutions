// 228A  - Is your horseshoe on the other hoof?
#include <iostream> 
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long int s1, s2, s3, s4;
    cin >> s1 >> s2 >> s3 >> s4;
    map<long int, int> m;
    m[s1]++; m[s2]++; m[s3]++; m[s4]++;
    int len = m.size();
    switch(len){
        case 1: cout << 3; break;
        case 2: cout << 2; break;
        case 3: cout << 1; break;
        case 4: cout << 0; break;
        default: break;
    }
    return 0;
}
