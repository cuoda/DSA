#include <iostream>
#include <stdio.h>
using namespace std;

int add(int a, int b)
{
  return a + b;
}

void swap(int *x, int *y)
{
  int temp;
  temp = *x;
  *x = *y;
  *y = temp;
}

void myArr(int arr[], int n)
{
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
}

int *myArr1(int size)
{
  int *p;
  p = new int[size];
  for (int i = 0; i < size; i++)
  {
    p[i] = i + 10;
  }

  return p;
}

int main()
{

  int a = 10;
  int b = 20;
  int c = add(a, b);
  // cout << c << endl;

  swap(&a, &b);
  // cout << a << endl;
  // cout << b << endl;

  int A[] = {1, 2, 3, 4, 5};
  int n = 5;

  // myArr(A, n);

  // for(int x:A){
  //   cout<<x<<" ";
  // }

  int *ptr, size = 5;
  ptr = myArr1(size);
  for (int i = 0; i < size; i++)
  {
    cout << ptr[i] << " ";
  }
  return 0;
}
