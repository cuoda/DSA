#include <iostream>
#include <stdio.h>

using namespace std;

struct Array
{
  int A[10];
  int size;
  int length;
};

int Union(struct Array &arr1, struct Array &arr2, struct Array &arr3)
{
  int i = 0, j = 0, k = 0;

  while (i < arr1.length && j < arr2.length)
  {
    if (arr1.A[i] < arr2.A[j])
      arr3.A[k++] = arr1.A[i++];
    else if (arr2.A[j] < arr1.A[i])
      arr3.A[k++] = arr2.A[j++];
    else
    {
      arr3.A[k++] = arr1.A[i++];
      j++;
    }
  }

  for (; i < arr1.length; i++)
    arr3.A[k++] = arr1.A[i];

  for (; j < arr2.length; j++)
    arr3.A[k++] = arr2.A[j];

  return k;
}

int Intersection(struct Array &arr1, struct Array &arr2, struct Array &arr3)
{
  int i = 0, j = 0, k = 0;

  while (i < arr1.length && j < arr2.length)
  {
    if (arr1.A[i] < arr2.A[j])
      i++;
    else if (arr2.A[j] < arr1.A[i])
      j++;
    else if (arr1.A[i] == arr2.A[j])
    {
      arr3.A[k++] = arr1.A[i++];
      j++;
    }
  }

  return k;
}

int Difference(struct Array &arr1, struct Array &arr2, struct Array &arr3)
{
  int i = 0, j = 0, k = 0;

  while (i < arr1.length && j < arr2.length)
  {
    if (arr1.A[i] < arr2.A[j])
      arr3.A[k++] = arr1.A[i++];
    else if (arr2.A[j] < arr1.A[i])
      j++;
    else
    {
      i++;
      j++;
    }
  }

  for (; i < arr1.length; i++)
    arr3.A[k++] = arr1.A[i];

  return k;
}


int main (){

  struct Array arr1={{2,6,10,15,25},10,5};
  struct Array arr2={{3,6,7,15,20},10,5};
  struct Array arr3={{0},10,10};

  int length=Union(arr1,arr2,arr3);
  for(int i=0;i<length;i++){
    cout<<arr3.A[i]<<" ";
  }
  cout<<endl;

  length=Intersection(arr1,arr2,arr3);
  for(int i=0;i<length;i++){
    cout<<arr3.A[i]<<" ";
  }
  cout<<endl;

  length=Difference(arr1, arr2, arr3);
  for(int i=0;i<length;i++){
    cout<<arr3.A[i]<<" ";
  }
  cout<<endl;

  return 0;
}
