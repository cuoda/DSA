#include <iostream>
#include <stdio.h>

using namespace std;

struct Array
{
  int *A;
  int size;
  int length;
};

void display(struct Array arr)
{
  for (int i = 0; i < arr.length; i++)
  {
    cout << arr.A[i] << " ";
  }
}
int main()
{
  struct Array arr;

  cout << "Enter size of array: ";
  cin >> arr.size;

  arr.A = new int[arr.size];
  arr.length = 0;

  cout << "Enter " << arr.size << " elements: ";
  for (int i = 0; i < arr.size; i++)
  {
    cin >> arr.A[i];
  }

  arr.length = arr.size;

  display(arr);
  return 0;
}
