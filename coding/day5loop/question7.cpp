#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Case: 1st fibonacci
    if(n == 1) {
        cout << 0;
        return 0;
    }

    // Case: 2nd fibonacci
    if(n == 2) {
        cout << 1;
        return 0;
    }

    int a = 0;   // first number
    int b = 1;   // second number
    int c;       // next number

    // Loop n-2 times (kyunki 2 numbers already pata hain)
    for(int i = 3; i <= n; i++) {

        c = a + b;   // next fibonacci

        a = b;       // shift a to b
        b = c;       // shift b to c
    }

    cout << "Fibonacci number = " << b;

    return 0;
}
