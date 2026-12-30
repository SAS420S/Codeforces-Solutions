// 75A - Life Without Zeros
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a, b; cin >> a >> b;
    long long c = a + b;
    string s1 = to_string(a);
    string s2 = to_string(b);
    string s3 = to_string(c);
    int x= s1.size();
    for(int i=0; i != x; i++){
        if(s1[i] == '0'){
            s1.erase(i, 1);
            i--; x--;
        }
    }
    x= s2.size();
    for(int i=0; i != x; i++){
        if(s2[i] == '0'){
            s2.erase(i, 1);
            i--; x--;
        }
    }
    x= s3.size();
    for(int i=0; i != x; i++){
        if(s3[i] == '0'){
            s3.erase(i, 1);
            i--; x--;
        }
    }
    a = stoi(s1);
    b = stoi(s2);
    c = stoi(s3);
    if(a+b == c) cout << "YES";
    else cout << "NO";
    return 0;
}
