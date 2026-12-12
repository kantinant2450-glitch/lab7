#include<iostream>
using namespace std;

int main(){
    int even = 0, odd = 0;
    int n = 1;
    while (n != 0) {
         cout << "Enter an integer: ";
         cin >> n;
         if (n == 0) break;
         else if (n % 2 == 0) even++;
         else odd++;
    }
    cout << "#Even numbers = " << even << endl;
    cout << "#Odd numbers = " << odd << endl;
    return 0;
}