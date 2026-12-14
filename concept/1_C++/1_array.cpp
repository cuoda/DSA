#include <iostream>
#include <stdio.h>
using namespace std;

int main()
{
  int arr[5];
  arr[0] = 1;
  arr[1] = 2;
  arr[2] = 3;
  arr[3] = 4;
  arr[4] = 5;

  cout << "size of array is: " << sizeof(arr) << endl;
  printf("size of array is: %d\n", sizeof(arr));

  cout << "using for loop" << endl;

  for (int i = 0; i < 5; i++)
  {
    cout << arr[i] << endl;
  }

  cout << "using for each loop" << endl;

  for (int x : arr)
  {
    cout << x << endl;
  }

  cout << "using pointer" << endl;

  cout << arr[0] << endl;
  cout << arr[1] << endl;
  cout << arr[2] << endl;
  cout << arr[3] << endl;
  cout << arr[4] << endl;
  return 0;
}
