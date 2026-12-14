#include <iostream>
using namespace std;
int expo(int m, int n)
{
  if (n == 1)
    return 1;
  return n * expo(m, n - 1) * m;
}

int power(int m, int n)
{
  if (n == 1)
    return 1;
  if (n % 2 == 0)
  {
    return power(m * m, n / 2);
  }
  else
  {
    return m * power(m * m, (n - 1) / 2);
  }
}
int main()
{
  int n, m;
  cin >> n, m;
  cout << expo(m, n) << endl;
  return 0;
}
