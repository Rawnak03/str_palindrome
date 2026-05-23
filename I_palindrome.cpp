
#include<iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int flag = 1;

    for(int i = 0; i < s.size()/2; i++) {
        if(s[i] != s[s.size()-1-i]) {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
