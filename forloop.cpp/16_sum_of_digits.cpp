#include <iostream>
using namespace std;
int main() {
    int n,sum=0;
    
    cout << "Enter the number jiska chaiye : ";
    cin >> n;
    cout << endl;
    for(int i=n;i>0;i=i/10)
    {
    int m=i%10;
sum=sum+m;

    }

    cout << "sum of digit :"<<sum << endl;
}
