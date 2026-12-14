#include <iostream>
#include <stdio.h>
using namespace std;

int func(int n)
{

  static int i = 0;

  if (n > 0)
  {
    i++;
    return func(n - 1) + i;
  }
  return 0;
}

int main()
{
  int a = 5;
  cout << func(a) << endl;

  return 0;
}
