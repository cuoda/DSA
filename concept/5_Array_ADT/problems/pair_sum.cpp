#include <iostream>
#include <stdio.h>

using namespace std;

void pairSum(int arr[], int n, int sum)
{
  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      if (arr[i] + arr[j] == sum)
      {
        cout << arr[i] << " " << arr[j] << endl;
      }
    }
  }
}

// using two pointer for pair sum only work in sorted array
void pair_sum(int arr[], int sum)
{
  int n = sizeof(arr) / sizeof(arr[0]);
  int low = 0;
  int high = n - 1;
  while (low < high)
  {
    if (arr[low] + arr[high] == sum)
    {
      cout << arr[low] << " " << arr[high] << endl;
      low++;
      high--;
    }
    else if (arr[low] + arr[high] < sum)
    {
      low++;
    }
    else
    {
      high--;
    }
  }
}

// find pair sum using hashing
void pair_sum_hash(int arr[], int sum)
{
  int length = sizeof(arr) / sizeof(arr[0]);
  int max = arr[0];
  for (int i = 0; i < length; i++)
  {
    if (arr[i] > max)
    {
      max = arr[i];
    }
  }

  int *hash = new int[max + 1]();
  for (int i = 0; i < max+1; i++)
  {
    hash[arr[i]]++;
  }

  for (int i = 0; i < max+1; i++)
  {
    if (hash[sum - arr[i]] != 0)
    {
      cout << arr[i] << " " << sum - arr[i] << endl;
    }
  }
}

int main()
{
  int arr[] = {6, 3, 8, 10, 16, 7, 5, 2, 9, 14};
  int sorted_arr[] = {2, 3, 5, 6, 7, 8, 9, 10, 14, 16};
  int n = sizeof(arr) / sizeof(arr[0]);
  int sum = 16;
  // pairSum(arr, n, sum);
  int sum1 = 10;
  //pair_sum(sorted_arr, sum1);
  pair_sum_hash(arr, sum);
  return 0;
}
