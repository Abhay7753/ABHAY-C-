#include <iostream>
using namespace std;
int main()
{
    char name='A';
    for (int r=4;r>=1;r--)
    {
        for(int j=0;j<r;j++)
        {
            name='A'+j;
            cout<<name<<"  ";
        }
        cout<<endl;
    }
}
