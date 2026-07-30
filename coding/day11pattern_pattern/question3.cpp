
#include <iostream>
using namespace std;
int main()
{
    char ans='A';

  for(int r=1;r<=5;r++)
  {
      for (int s=1;s<=5-r;s++)
      {
          cout<<"  ";
          
      }
      for(int j=0;j<r;j++)
      {
          ans='A'+j;
          cout<<ans<<" ";
      }
      for(int n=r-2;n>=0;n--)
      
      {
          ans='A'+n;
          cout<<ans<<" ";
      }
      cout<<endl;
  }
}
