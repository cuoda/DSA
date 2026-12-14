#include <iostream>
#include <stdio.h>
#include <stdlib.h>
using namespace std;
int main()
{
  // int a = 10;
  // int *p = &a;
  // cout << *p << endl;
  // printf("%d\n %d\n", p , &a);

  // int arr[5] = {1, 2, 3, 4, 5};
  // int *ptr = arr;

  // for (int i = 0; i < 5; i++)
  // {
  //   cout << ptr[i] << endl;
  // }

  // int *p1;
  // p1 = (int *)malloc(5 * sizeof(int));
  // p1[0] = 10;
  // p1[1] = 20;
  // p1[2] = 30;
  // p1[3] = 40;
  // p1[4] = 50;

  // for (int i = 0; i < 5; i++)
  // {
  //   cout << p1[i] << endl;
  // }

  // p1=new int[5];

  // for (int i = 0; i < 5; i++)
  // {
  //   cout << p1[i] << endl;
  // }

  // delete [] p1;
  // free(ptr);

  int *p1;
  char *p2;
  float *p3;
  double *p4;
  struct Rectangle *p5;

  cout << sizeof(p1) << endl;
  cout << sizeof(p2) << endl;
  cout << sizeof(p3) << endl;
  cout << sizeof(p4) << endl;
  cout << sizeof(p5) << endl;

  return 0;
}
