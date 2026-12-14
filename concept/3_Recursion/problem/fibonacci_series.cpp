#include <iostream>
#include <stdio.h>
using namespace std;

int fib(int n)
{
  int f_Array[n];
  for (int i = 0; i < n; i++)
  {
    f_Array[i] = -1;
  }
  if (n <= 1)
  {
    f_Array[n] = n;
    return f_Array[n];
  }
  else
  {
    if (f_Array[n - 2] == -1)
    {
      f_Array[n - 2] = fib(n - 2);
    }
    if (f_Array[n - 1] == -1)
    {
      f_Array[n - 1] = fib(n - 1);
    }

    return f_Array[n - 2] + f_Array[n - 1];
  }
}
int main()
{
  int n;
  cin >> n;
  cout << fib(n) << endl;
  return 0;
}
