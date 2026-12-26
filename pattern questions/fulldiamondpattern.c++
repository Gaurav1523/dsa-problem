#include <iostream>
using namespace std;
int main()
{
  int n = 4;
  //upper pyramid
  for(int i = 1 ; i <= n ; i++)
  {
    for(int j = 1; j <= n-i ; j++)
    {
      cout<<" ";
    }
    for(int j = 1 ; j <= 2*i-1 ; j++)
    {
        cout<<"*";
    }
      cout<<endl;
  }
  //lower pattern
   for(int i = n ; i >= 1 ; i--)
   {
    //spaces
    for(int j = 1; j <= n-i ; j++)
    {
      cout<<" ";
    }
    //stars
    for(int j = 1; j <= 2*i-1 ; j++)
    {
      cout<<"*";
    }
    cout<<endl;
  }
  return 0;
}
