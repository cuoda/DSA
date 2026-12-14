#include <stdio.h>
#include <iostream>
using namespace std;

struct Rectangle
{
  int length;
  int breadth;
  char ch;
} r1 = {10, 5};

struct Rectangle r2 = {20, 10};
struct Rectangle r3, r4, r5;

int main()
{
  printf("%lu", sizeof(r1));
  cout<<endl << r1.length << endl;
  cout<< r1.breadth << endl;
  return 0;
}
