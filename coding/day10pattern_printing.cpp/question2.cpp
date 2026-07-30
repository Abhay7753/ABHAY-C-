#include <iostream>
using namespace std;
int main()
{
    char name='A';
    for(int r=0;r<5;r++)
    {
        for(int s=1;s<=5-r;s++)
        {
            cout<<"  ";
        
        }
           for(int j=0;j<=r;j++)
           {
               name='A'+r;
               cout<<name<<" ";
           }
           
        
        cout<<endl;
    }
    
}

