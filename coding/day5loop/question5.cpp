#include <iostream>
using namespace std;
int main()
{
    int n,sum=0;
    cout<<"Enter the number:";
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int square=i*i;
        sum=sum+square;
        

    }
    cout<<sum;
}