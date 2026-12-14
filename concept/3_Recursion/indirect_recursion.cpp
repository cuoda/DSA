#include <iostream>
#include <stdio.h>
using namespace std;

void funcA(int n);
void funcB(int n);

void funcA(int n)
{
  if (n > 0)
  {
    cout << n << endl;
    funcB(n - 1);
  }
}

void funcB(int n)
{
  if (n > 0)
  {
    cout << n << endl;
    funcA(n / 2);
  }
}

int main()
{
  funcA(20);
  return 0;
}
