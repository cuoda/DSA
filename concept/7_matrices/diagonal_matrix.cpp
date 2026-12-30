
#include <iostream>
using namespace std;

class diagonal_matrix
{
private:
  int n;
  int *A;

public:
  // Constructor
  diagonal_matrix(int n)
  {
    this->n = n;
    this->A = new int[n]{};
  }

  // Set element
  void set(int i, int j, int x)
  {
    if (i >= 1 && i <= n && j >= 1 && j <= n)
    {
      if (i == j)
      {
        A[i - 1] = x;
      }
    }
  }

  // Get element
  int get(int i, int j)
  {
    if (i >= 1 && i <= n && j >= 1 && j <= n)
    {
      if (i == j)
      {
        return A[i - 1];
      }
      return 0;
    }

    return -1;
  }

  // Display matrix
  void display()
  {
    for (int i = 0; i < n; i++)
    {
      for (int j = 0; j < n; j++)
      {
        if (i == j)
        {
          cout << A[i] << " ";
        }
        else
        {
          cout << "0 ";
        }
      }
      cout << endl;
    }
  }

  // Destructor
  ~diagonal_matrix()
  {
    delete[] A;
  }
};

int main()
{
  diagonal_matrix d(4);

  d.set(1, 1, 4);
  d.set(2, 2, 8);
  d.set(3, 3, 12);
  d.set(4, 4, 16);

  d.display();

  cout << "\nElement: " << d.get(1, 1) << endl;
  cout << "Element: " << d.get(2, 2) << endl;
  cout << "Element: " << d.get(1, 2) << endl;

  return 0;
}
