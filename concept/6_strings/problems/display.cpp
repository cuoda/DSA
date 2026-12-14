#include <iostream>
#include <string>
#include <string_view> // C++17 Best approach ke liye

using namespace std;

// =========================================================================
// 1. BRUTE FORCE APPROACH (Pass-by-Value + Character-by-Character Loop)
// Time Complexity: O(N) -> string copy karne aur print karne mein
// Space Complexity: O(N) -> 'str' ki poori ek extra copy heap/stack par banti hai
// =========================================================================
void displayBrute(string str)
{
  // Pass-by-value hone ki wajah se pehle poori string copy hui
  // Ab ek-ek character karke manually print kar rahe hain
  for (int i = 0; i < str.length(); i++)
  {
    cout << str[i];
  }
  cout << endl;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (Const Reference Passing - const string&)
// Time Complexity: O(N) -> sirf print karne ka time (no copy overhead)
// Space Complexity: O(1) -> zero extra memory (original string ka reference pass hua)
// =========================================================================
void displayBetter(const string &str)
{
  // '&' lagane se string copy nahi hoti, aur 'const' ensure karta hai ki
  // function galti se original string ko modify na kar de
  cout << str << endl;
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (std::string_view - C++17 Standard)
// Time Complexity: O(N) -> zero-copy view, direct buffer output
// Space Complexity: O(1) -> sirf ek pointer aur length (16 bytes) pass hota hai
// Advantage: Chahe aap std::string bhejein ya raw "Hello World" literal,
//            koi temporary std::string object allocate nahi hota!
// =========================================================================
void displayBest(string_view str)
{
  cout << str << endl;
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  string str = "Hello World";

  cout << "1. Brute Force (Pass-by-Value + Loop) : ";
  displayBrute(str);

  cout << "2. Better (const string& Reference)   : ";
  displayBetter(str);

  cout << "3. Best (std::string_view - Zero Copy): ";
  displayBest(str);

  // string_view ka fayda: raw literal dene par bhi heap allocation nahi hoti
  cout << "3b. Best with Raw Literal             : ";
  displayBest("Direct String Literal");

  return 0;
}
