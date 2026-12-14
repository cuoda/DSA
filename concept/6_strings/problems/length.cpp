#include <iostream>
#include <cstring> // strlen() ke liye

using namespace std;

// Custom String structure
struct String
{
  char *buffer;
  int size;
};

// =========================================================================
// 1. BRUTE FORCE APPROACH (Null Terminator '\0' Tak Character-by-Character Ginna)
// Time Complexity: O(N) -> string ke har character ko end ('\0') tak scan karta hai
// Space Complexity: O(1) -> sirf ek counter variable use hua hai
// =========================================================================
int lengthBrute(const String &s)
{
  int count = 0;

  // Jab tak string ke end mein '\0' (null character) nahi milta, count badhate raho
  // Note: Pass-by-value ki jagah 'const String &s' use kiya taaki struct copy na ho
  while (s.buffer[count] != '\0')
  {
    count++;
  }

  return count;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (Built-in Hardware-Optimized strlen())
// Time Complexity: O(N) -> lekin CPU word-level instructions se ek saath 8 bytes
//                          check karta hai, isliye manual loop se kaafi fast hai
// Space Complexity: O(1) -> zero extra memory
// =========================================================================
int lengthBetter(const String &s)
{
  // Safety check: agar buffer nullptr hai toh crash se bachne ke liye 0 return karo
  if (s.buffer == nullptr)
  {
    return 0;
  }

  // Standard library function jo null terminator tak ki exact length nikalta hai
  return strlen(s.buffer);
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (Direct Metadata / Stored Size Return)
// Time Complexity: O(1) -> Constant time! String kitni bhi badi ho (10 lakh chars),
//                          sirf ek integer read hoga (yahi std::string::length() karta hai)
// Space Complexity: O(1) -> zero extra memory
// =========================================================================
int lengthBest(const String &s)
{
  // Kyunki aapke struct mein 'size' pehle se maintained hai, loop chalane ki zaroorat hi nahi
  return s.size;
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  // String literal ko char* mein assign karte waqt const_cast ya (char*) use hota hai
  String s = {const_cast<char *>("hello"), 5};

  cout << "Input String: \"" << s.buffer << "\"\n";
  cout << "------------------------------------------\n";
  cout << "1. Brute Force (Manual Loop) : " << lengthBrute(s) << endl;
  cout << "2. Better (strlen function)  : " << lengthBetter(s) << endl;
  cout << "3. Best (Stored size - O(1)) : " << lengthBest(s) << endl;

  return 0;
}
