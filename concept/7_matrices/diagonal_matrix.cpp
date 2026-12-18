
#include <iostream>
#include <vector>
using namespace std;

class Diagonal
{
private:
  int n;
  vector<int> A;

public:
  Diagonal(int n)
  {
    this->n = n;
    A.resize(n, 0);
  }

  void set(int i, int j, int x)
  {
    if (i == j && i >= 1 && i <= n)
    {
      A[i - 1] = x;
    }
  }

  int get(int i, int j)
  {
    if (i == j && i >= 1 && i <= n)
    {
      return A[i - 1];
    }

    return 0;
  }

  void display()
  {
    for (int row = 1; row <= n; row++)
    {
      for (int col = 1; col <= n; col++)
      {
        cout << get(row, col) << " ";
      }
      cout << endl;
    }
  }
};

int main()
{
  Diagonal d(4);

  d.set(1, 1, 10);
  d.set(2, 2, 20);
  d.set(3, 3, 30);
  d.set(4, 4, 40);

  d.display();

  return 0;
}
