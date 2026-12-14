#include <iostream>
#include <stdio.h>

using namespace std;

struct Array
{
  int A[20];
  int size;
  int length;
};
void InsertIntoSortedArray(struct Array &arr, int n)
{
  if (arr.length == arr.size)
    return;
  int i = arr.length - 1;
  while (i >= 0 && arr.A[i] > n)
  {
    arr.A[i + 1] = arr.A[i];
    i--;
  }
  arr.A[i + 1] = n;
  arr.length++;
}

void CheckSorted(struct Array &arr)
{
  for (int i = 0; i < arr.length - 1; i++)
  {
    if (arr.A[i] > arr.A[i + 1])
    {
      cout << "Array is not sorted";
      return;
    }
  }
  cout << "Array is sorted";
}

void Rearrange(struct Array &arr)
{
  int i = 0, j = arr.length - 1;

  while (i < j)
  {
    while (arr.A[i] < 0)
      i++;
    while (arr.A[j] >= 0)
      j--;
    if (i < j)
    {
      int temp = arr.A[i];
      arr.A[i] = arr.A[j];
      arr.A[j] = temp;
    }
  }
}

int merge(struct Array &arr1, struct Array &arr2, struct Array &arr3)
{
  int i = 0, j = 0, k = 0;

  while (i < arr1.length && j < arr2.length)
  {
    if (arr1.A[i] < arr2.A[j])
      arr3.A[k++] = arr1.A[i++];
    else if (arr2.A[j] < arr1.A[i])
      arr3.A[k++] = arr2.A[j++];

  }

  for (; i < arr1.length; i++)
    arr3.A[k++] = arr1.A[i];

  for (; j < arr2.length; j++)
    arr3.A[k++] = arr2.A[j];

  return k;
}

int main()
{
  struct Array arr1 = {{1, 2, 4, 6, 7, 8}, 10, 7};

  // CheckSorted(arr1);

  // InsertIntoSortedArray(arr1, 3);

  struct Array arr2 = {{-10, 5, 20, 30, 40, 60, 70}, 10, 8};
  // Rearrange(arr2);

  struct Array arr3;
  arr3.length = merge(arr1, arr2, arr3);
  for (int i = 0; i < arr3.length; i++)
  {
    cout << arr3.A[i] << " ";
  }
  return 0;
}
