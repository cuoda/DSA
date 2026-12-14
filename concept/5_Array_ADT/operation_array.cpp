#include <iostream>
using namespace std;

struct Array
{
  int A[20];
  int size;
  int length;
};

int Get(struct Array arr, int index)
{
  if (index >= 0 && index < arr.length)
    return arr.A[index];

  return -1;
}

int Set(struct Array &arr, int index, int value)
{
  if (index >= 0 && index < arr.length)
  {
    arr.A[index] = value;
    return arr.A[index];
  }

  return -1;
}

int Max(struct Array arr)
{
  int max = arr.A[0];

  for (int i = 1; i < arr.length; i++)
  {
    if (arr.A[i] > max)
      max = arr.A[i];
  }

  return max;
}

int Min(struct Array arr)
{
  int min = arr.A[0];

  for (int i = 1; i < arr.length; i++)
  {
    if (arr.A[i] < min)
      min = arr.A[i];
  }

  return min;
}

int Sum(struct Array arr)
{
  int total = 0;

  for (int i = 0; i < arr.length; i++)
    total += arr.A[i];

  return total;
}

int Avg(struct Array arr)
{
  if (arr.length == 0)
    return 0;

  return Sum(arr) / arr.length;
}

int Count(struct Array arr)
{
  return arr.length;
}

void Reverse(struct Array &arr)
{
  int start = 0;
  int end = arr.length - 1;

  while (start < end)
  {
    swap(arr.A[start], arr.A[end]);
    start++;
    end--;
  }
}

void Reverse2(struct Array &arr)
{
  int *p;
  p = new int[arr.length];
  for (int i = 0; i < arr.length; i++)
  {
    p[i] = arr.A[i];
  }
  for (int i = 0; i < arr.length; i++)
  {
    arr.A[i] = p[arr.length - 1 - i];
  }
  delete[] p;
}

void RightShift(struct Array &arr, int shiftBy)
{
  if (shiftBy > arr.length)
    shiftBy = arr.length;

  for (int i = arr.length - 1; i >= shiftBy; i--)
  {
    arr.A[i] = arr.A[i - shiftBy];
  }

  for (int i = 0; i < shiftBy; i++)
  {
    arr.A[i] = 0;
  }
}

// Helper function to reverse a part of array
void reverse(int A[], int start, int end)
{
  while (start < end)
  {
    int temp = A[start];
    A[start] = A[end];
    A[end] = temp;
    start++;
    end--;
  }
}

void RightRotate(struct Array &arr, int rotateBy)
{
  if (arr.length <= 1)
    return;
  rotateBy = rotateBy % arr.length;
  if (rotateBy == 0)
    return;

  reverse(arr.A, 0, arr.length - 1);
  reverse(arr.A, 0, rotateBy - 1);
  reverse(arr.A, rotateBy, arr.length - 1);
}

void LeftShift(struct Array &arr)
{
}

void LeftRotate(struct Array &arr)
{
}
int main()
{
  struct Array arr = {{2, 3, 4, 5, 6, 7, 8, 9}, 20, 8};

  cout << "Get: " << Get(arr, 3) << endl;
  cout << "Max: " << Max(arr) << endl;
  cout << "Min: " << Min(arr) << endl;
  cout << "Sum: " << Sum(arr) << endl;
  cout << "Avg: " << Avg(arr) << endl;
  cout << "Count: " << Count(arr) << endl;

  Set(arr, 3, 100);

  cout << "After Set: " << Get(arr, 3) << endl;

  Reverse(arr);

  cout << "After Reverse: ";
  for (int i = 0; i < arr.length; i++)
  {
    cout << arr.A[i] << " ";
  }
  cout << endl;

  Reverse2(arr);

  cout << "After Reverse2: ";
  for (int i = 0; i < arr.length; i++)
  {
    cout << arr.A[i] << " ";
  }
  cout << endl;

  return 0;
}
