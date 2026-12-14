#include <iostream>
#include <stdio.h>
using namespace std;

struct Rectangle
{
  int length;
  int breadth;
};

void myFunc(struct Rectangle rect)
{
  rect.length = 20;
  cout << "printing from function" << endl;
  printf("length = %d, breadth = %d", rect.length, rect.breadth);
}

void myFunc1(struct Rectangle *p_rect)
{
  p_rect->length = 20;
  cout << "printing from function" << endl;
  printf("length = %d, breadth = %d", p_rect->length, p_rect->breadth);
}

struct Rectangle *myFunc2()
{
  struct Rectangle *p_rect;
  p_rect = new Rectangle;
  p_rect->length = 20;
  p_rect->breadth = 10;
  return p_rect;
}
int main()
{

  struct Rectangle r = {10, 5};

  // myFunc(r);

  // myFunc1(&r);

  struct Rectangle *ptr = myFunc2();
  cout << ptr->length << " " << ptr->breadth << endl;

  cout << "\nprinting from main" << endl;
  printf("length = %d, breadth = %d", r.length, r.breadth);
  return 0;
}
