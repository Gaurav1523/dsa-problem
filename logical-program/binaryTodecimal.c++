#include <iostream>
using namespace std;

void binaryTodecimal(int binaryNum)
{
  int n = binaryNum;
  int decimalNumber = 0;
  int power = 1;

  while(n > 0)
  {
    int lastdigit = n % 10;
    decimalNumber = decimalNumber + (lastdigit *  power);
    power = power * 2;
    n = n / 10;
  }
  cout<<decimalNumber<<endl;
}
int main()
{
  binaryTodecimal(101);
  return 0;
}