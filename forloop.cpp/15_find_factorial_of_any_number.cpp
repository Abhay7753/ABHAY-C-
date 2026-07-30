#include <bits/stdc++.h>
using namespace std;

int main() {
    int i, n, mul = 1;
    
    cout << "Enter the number jiska chaiye : ";
    cin >> n;
    cout << endl;

    for (i = n; i >= 1; i--) {
        mul = mul * i;
    }

    cout << "Factorial of number: " << mul << endl;
}
