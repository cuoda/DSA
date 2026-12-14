#include <iostream>
#include <stdio.h>

using namespace std;

// 1st method
int fact(int n)
{
  if (n == 0 || n == 1)
    return 1;

  return n * fact(n - 1);
}

int nCr(int n, int r)
{
  return fact(n) / (fact(r) * fact(n - r));
}

// 2nd method

int NCR(int n, int r)
{
  if (n == r || r == 0)
  {
    return 1;
  }
  return NCR(n - 1, r - 1) + NCR(n - 1, r);
}
int main()
{
  int n, r;
  cin >> n >> r;
  cout << nCr(n, r) << endl;
  cout << NCR(n, r) << endl;
  return 0;
}
