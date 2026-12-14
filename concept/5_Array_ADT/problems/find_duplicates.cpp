
#include <iostream>
using namespace std;

struct Array
{
  int A[20];
  int size;
  int length;
};

void findDuplicates(Array arr)
{

  int max = arr.A[0];

  // Find maximum element
  for (int i = 1; i < arr.length; i++)
  {
    if (arr.A[i] > max)
    {
      max = arr.A[i];
    }
  }

  // Create hash table
  int *hash = new int[max + 1]();

  // Count frequencies
  for (int i = 0; i < arr.length; i++)
  {
    hash[arr.A[i]]++;
  }

  Array duplicate = {{0}, 20, 0};

  // Find duplicates
  for (int i = 0; i <= max; i++)
  {

    if (hash[i] > 1)
    {
      duplicate.A[duplicate.length] = i;
      duplicate.length++;
    }
  }

  // Print duplicates with frequency
  for (int i = 0; i < duplicate.length; i++)
  {

    cout << duplicate.A[i]
         << " => repeated "
         << hash[duplicate.A[i]]
         << " times" << endl;
  }

  delete[] hash;
}

int main()
{

  Array arr = {
      {2, 3, 3, 4, 5, 7, 7, 7, 8, 9, 9, 2, 4, 5, 6},
      20,
      15};

  findDuplicates(arr);

  return 0;
}
