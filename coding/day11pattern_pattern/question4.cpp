#include <iostream>
using namespace std;
int main()
{
  for(int r=1;r<=5;r++)
  {
      for (int s=1;s<=5-r;s++)
      {
          cout<<" ";
          
      }
      for(int j=1;j<=r;j++)
      {
          cout<<"*"<<" ";
      }
     cout<<endl;
  }
  for(int r=5;r>=1;r--)
  {
      for (int s=1;s<=5-r;s++)
      {
          cout<<" ";
          
      }
      for(int j=1;j<=r;j++)
      {
          cout<<"*"<<" ";
      }
      cout<<endl;
  }
}