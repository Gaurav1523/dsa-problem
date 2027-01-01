#include <iostream>
using namespace std;

int linearSearch(int *arr,int size,int key)
{
  for(int i = 0 ; i <= size ; i++)
  {
    if (arr[i] == key)
    {
      return i ;
    }
  }
  return -1;
}
int main()
{
  int arr[] = {2,4,6,8,10,12,14,16};
  int size = sizeof(arr) / sizeof(int);

  cout<<linearSearch(arr,size,10)<<endl;
  return 0; 

}