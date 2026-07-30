#include <iostream>
using namespace std;
int main()
{
  int n;  
    cout<<"enter the age:";
    cin>>n;
    if(n>65||n<12)

    {
        cout<<"this is eligible for discount"<<endl;
    }
    else{
        cout<<"not eligible for discount"<<endl;
    }
}