#include <iostream>
#include <stdio.h>
using namespace std;

int e(int x, int n)
{
  static int p = 1, f = 1;
  int r;
  if (n == 0)
  {
    return 0;
  }
  else
  {
    r = e(x, n - 1);
    p = p * x;
    f = f * n;
    return r + p / f;
  }
}

// using horner's ``rule
int eH(int x1, int n1)
{
  static int s = 1;
  if (n1 == 0)
  {
    return s;
  }
  s = 1 + x1 * s / n1;
  return eH(x1, n1 - 1);
}

int main()
{
  int x, n;
  cin >> x >> n;
  cout << eH(x, n) << endl;
  int x1, n1;
  cin >> x1 >> n1;
  cout << e(x1, n1) << endl;
  return 0;
}
