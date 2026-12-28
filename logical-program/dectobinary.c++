#include <iostream>
using namespace std;

void decTObin(int decNum)
{
  int n = decNum;
  int power = 1;
  int binNum = 0;

  while (n > 0)
  {
    int rem = n % 2;
    binNum = binNum + (rem * power);
    n = n / 2;
    power = power * 10;
  }
  cout<< binNum <<endl;
}
int main()
{
 decTObin(1011);
}