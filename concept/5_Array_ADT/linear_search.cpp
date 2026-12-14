#include <iostream>
#include <stdio.h>

using namespace std;

int linear_search(int arr[], int n, int key) {
  for (int i = 0; i < n; i++) {
    if (arr[i] == key) {
      return i;
    }
  }
  return -1;
}

int main() {
  int arr[] = {1, 2, 3, 4, 5};
  int n = sizeof(arr) / sizeof(arr[0]);
  int key = 3;
  int index = linear_search(arr, n, key);
  if (index == -1) {
    cout << "Element not found" << endl;
  } else {
    cout << "Element found at index " << index << endl;
  }
  return 0;
}
