#include <iostream>
using namespace std ;
int main()
{
    int i,n, c=0;
    cout<<"enter the number:";
    cin>>n;
    for(i=n;i>0;i=i/10)
    {
c++;
    }
    cout<<"no of digit :"<<c;
}
