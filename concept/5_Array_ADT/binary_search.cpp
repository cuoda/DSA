#include <iostream>
#include <stdio.h>

using namespace std;

struct Array
{
  int A[20];
  int size;
  int length;
};


// v1: loop
int binary_search(int arr[], int key, int low, int high) {
  while (low <= high) {
    int mid = (low + high) / 2;
    if (arr[mid] == key) {
      return mid;
    } else if (arr[mid] < key) {
      low = mid + 1;
    } else {
      high = mid - 1;
    }
  }
  return -1;
}
// v2: recursion
int Rbinary_search(int arr[], int key, int low, int high) {
  if (low <= high) {
    int mid = (low + high) / 2;
    if (arr[mid] == key) {
      return mid;
    } else if (arr[mid] < key) {
      return Rbinary_search(arr, key, mid + 1, high);
    } else {
      return Rbinary_search(arr, key, low, mid - 1);
    }
  }
  return -1;
}

int main()
{
  struct Array arr = {{2, 3, 4, 5, 6}, 10, 5};
  int key = 3;
  int index = Rbinary_search(arr.A, key, 0, arr.length - 1);
  if (index == -1) {
    cout << "Element not found" << endl;
  } else {
    cout << "Element found at index " << index << endl;
  }
  return 0;
}
