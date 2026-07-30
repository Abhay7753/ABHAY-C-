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
           for(int j=5;j>5-r;j--)
           {
              
               cout<<j<<" ";
           }
           
        
        cout<<endl;
    }
    
}