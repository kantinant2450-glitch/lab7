#include<iostream>

using namespace std;

int main(){
    cout << "Create a password: ";
    string s;
    cin >> s;
    int run = 0;
    bool found = false;
    for (int i = 0;i < 9;i++) {
        if (s[i] == '7') {
            run++;
        }
        else {
            if (run == 3) found = true;
            run = 0;
        }
    }
    if (run == 3) found = true;
    if (found) cout << "Good password.";
    else cout << "Bad password.";
    return 0;
}