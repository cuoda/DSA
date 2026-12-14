#include <iostream>
#include <stdio.h>
using namespace std;

struct Rectangle
{
  int length;
  int breadth;
};

int main()
{
  Rectangle r = {10, 5};
  Rectangle *p = &r;
  cout << p->length << endl;
  cout << p->breadth << endl;

  struct Rectangle *ptr;
  ptr = (struct Rectangle *)malloc(sizeof(struct Rectangle));
  ptr->length = 13;
  ptr->breadth = 50;
  printf("%d %d", ptr->length, ptr->breadth);
  return 0;
}
