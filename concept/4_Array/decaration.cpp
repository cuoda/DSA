#include <iostream>
#include <stdio.h>

using namespace std;

int main () {
  int A[5];
  int B[5] = {1, 2, 3, 4, 5};
  int C[5] = {1, 2};
  int D[] = {1, 2, 3, 4, 5, 6};
  int E[5] = {0};

  for (int i = 0; i <5; i++)
  {
   printf("%u\n", &A[i]);
  }


  return 0;
}

