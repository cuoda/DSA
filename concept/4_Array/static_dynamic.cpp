
#include <iostream>
#include <stdio.h>

using namespace std;

int main()
{
  int A[5] = {1, 2, 3, 4, 5};
  int *p = new int[5];
  p[0] = 10;
  p[1] = 11;
  p[2] = 13;
  p[3] = 14;
  p[4] = 15;

  for (int i = 0; i < 5; i++)
  {
    printf("%d\n", A[i]);
  }

  printf("\n");

  for (int i = 0; i < 5; i++)
  {
    printf("%u\n", &p[i]);
  }

  return 0;
}
