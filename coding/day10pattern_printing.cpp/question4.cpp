#include <iostream>
using namespace std;
int main()
{
    char name='E';
    for(int r=1;r<=5;r++)
    {
        for(int s=1;s<=5-r;s++)
        {
            cout<<"  ";
        
        }
           for(char j='E';j>'E'-r;j--)
           {
              
               cout<<j<<" ";
           }
           
        
        cout<<endl;
    }
    
}
