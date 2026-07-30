#include <iostream>
using namespace std ;
int main()
{
    int i,n, rev=0;
    cout<<"enter the number:";
    cin>>n;
    for(i=n;i>0;i=i/10)
    {
        int digit=i%10;
        rev=rev*10+digit;
    }
    if(n==rev)
    cout<<"palindrome";
    else 
    cout<<"not palindrome";
}


