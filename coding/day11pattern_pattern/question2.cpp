#include <iostream>
using namespace std;
int main()
{
  for(int r=1;r<=5;r++)
  {
      for (int s=1;s<=5-r;s++)
      {
          cout<<"  ";
          
      }
      for(int j=1;j<=r;j++)
      {
          cout<<j<<" ";
      }
      for(int n=r+1;n<=r*2-1;n++)
      {
          cout<<n<<" ";
      }
      cout<<endl;
  }
}







