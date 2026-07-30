#include <iostream>
using namespace std;
int main()
{
    for(int r=1;r<=5;r++)
    {
        for(int s=1;s<=5-r;s++)
        {
            cout<<"  ";
        
        }
           for(int j=r;j>=1;j--)
           {
               cout<<j<<" ";
           }
           
        
        cout<<endl;
    }
    
}



