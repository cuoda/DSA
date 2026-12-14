#include <iostream>
#include <stdio.h>
using namespace std;

template <class T>
class Airtmethic
{
private:
  T a, b;

public:
  Airtmethic(T a, T b);
  T add();
  T sub();
};
template <class T>
Airtmethic<T>::Airtmethic(T a, T b)
{
  this->a = a;
  this->b = b;
}
template <class T>
T Airtmethic<T>::add()
{
  return a + b;
}
template <class T>
T Airtmethic<T>::sub()
{
  return a - b;
}

int main()
{
  Airtmethic<int> a(10, 5);
  cout << a.add() << endl;
  cout << a.sub() << endl;
  return 0;
}
