#include <iostream>
#include <stdio.h>

using namespace std;

struct Array
{
  int A[20];
  int length;
  int size;
};

// missing in sorted array of 1 to n
int find_missing1(struct Array arr)
{
  int length = arr.length;
  int n = arr.A[length - 1];

  int sum = 0;

  for (int i = 0; i < length; i++)
  {
    sum += arr.A[i];
  }

  int total_sum = (n * (n + 1)) / 2;

  return total_sum - sum;
}

// multiple missing elements in sorted array
void find_missing2(struct Array arr)
{
  int length = arr.length;
  int diff = arr.A[0] - 0;

  for (int i = 0; i < length; i++)
  {
    while (diff < arr.A[i] - i)
    {
      cout << i + diff << " ";
      diff++;
    }
  }
}

struct Array find_missing3(struct Array arr)
{
  // 1. Find the maximum element
  int max = arr.A[0];
  for (int i = 1; i < arr.length; i++)
  {
    if (arr.A[i] > max)
    {
      max = arr.A[i];
    }
  }

  // 2. Create hash table initialized to 0
  int *hash = new int[max + 1]();

  // 3. Mark present elements with 1 (Fixing the logic bug)
  for (int i = 0; i < arr.length; i++)
  {
    hash[arr.A[i]] = 1;
  }

  // 4. Collect missing elements into a new struct Array
  struct Array missing_arr = {{0}, 0, 20};

  // We check from 0 up to max (or from arr.A[0] if you only want the range)
  for (int i = 0; i <= max; i++)
  {
    if (hash[i] == 0) // If it's still 0, it wasn't present
    {
      missing_arr.A[missing_arr.length] = i;
      missing_arr.length++;
    }
  }

  delete[] hash;
  return missing_arr; // Fixing the missing return bug
}

int main()
{

  struct Array arr = {{0, 2, 3, 7, 10, 8, 6, 4, 9}, 9, 20};

  cout << "Missing numbers are:-" << endl;

  struct Array result = find_missing3(arr);

  for (int i = 0; i < result.length; i++)
  {
    cout << result.A[i] << " ";
  }
  cout << endl;

  return 0;
}
