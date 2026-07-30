#include <iostream>
using namespace std;
int main()
{
    
        
int n;
cout<<"enter the number:";
cin>>n;

if(n<=1)
{
cout<<"not prime";
} else
{
int i=2;

while(i<n)
{
    if(n%i==0)
    {
        cout<<"not prime";
        break;
    }
    
    else {
        cout<<"prime";
        break;
    }
    i++;
}
}

}

