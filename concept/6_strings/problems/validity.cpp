#include <iostream>
#include <string>
#include <regex>  // Brute force regex check ke liye
#include <cctype> // Average/Better approach mein isalnum() ke liye

using namespace std;

// Custom String structure
struct String
{
  char *buffer;
  int size;
};

// =========================================================================
// 1. BRUTE FORCE APPROACH (Regular Expression / std::regex ka Use)
// Time Complexity: O(N) -> lekin regex state-machine compile aur match karne mein
//                          heavy CPU overhead lagta hai
// Space Complexity: O(N) -> regex object aur std::string copy ke liye extra memory
// =========================================================================
bool isValidBrute(const String *s)
{
  // Buffer ko std::string mein convert karo
  string str(s->buffer, s->size);

  // Regex pattern: shuru (^) se end ($) tak sirf A-Z, a-z, aur 0-9 allowed hain
  regex pattern("^[A-Za-z0-9]+$");

  // regex_match check karega ki poori string pattern ko follow karti hai ya nahi
  return regex_match(str, pattern);
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (Built-in <cctype> isalnum() Function)
// Time Complexity: O(N) -> har character ko ek baar standard lookup table se check karta hai
// Space Complexity: O(1) -> zero extra memory
// Note: Readability aur locale-safe checks ke liye standard C++ function best maana jaata hai
// =========================================================================
bool isValidBetter(const String *s)
{
  for (int i = 0; i < s->size; i++)
  {
    // unsigned char mein cast karna safe rehta hai taaki negative ASCII bugs na aayein
    unsigned char ch = s->buffer[i];

    // isalnum() check karta hai ki character alphabet (A-Z, a-z) ya digit (0-9) hai ya nahi
    if (!isalnum(ch))
    {
      return false; // Special character milte hi turant false return karo
    }
  }

  return true;
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (Direct ASCII Range Check - Jo aapne likha hai)
// Time Complexity: O(N) -> sabse fast (no function call or locale lookup overhead)
// Space Complexity: O(1) -> zero extra memory
// =========================================================================
void Validity(const String *s)
{
  for (int i = 0; i < s->size; i++)
  {
    char ch = s->buffer[i];

    // Check karo ki character Uppercase (65-90), Lowercase (97-122),
    // ya Digit (48-57) mein se kisi ek range mein aata hai ya nahi
    if (!((ch >= 'A' && ch <= 'Z') ||
          (ch >= 'a' && ch <= 'z') ||
          (ch >= '0' && ch <= '9')))
    {
      cout << "String is not valid" << endl;
      return; // Invalid char milte hi aage check karne ki zaroorat nahi
    }
  }

  cout << "String is valid" << endl;
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  String s1 = {const_cast<char *>("Hello123"), 8};
  String s2 = {const_cast<char *>("Hello@123"), 9};

  cout << boolalpha; // true/false text mein print karne ke liye

  cout << "--- Test Case 1: \"" << s1.buffer << "\" ---\n";
  cout << "1. Brute Force (Regex)   : " << isValidBrute(&s1) << endl;
  cout << "2. Better (isalnum)      : " << isValidBetter(&s1) << endl;
  cout << "3. Best (ASCII Range)    : ";
  Validity(&s1);

  cout << "\n--- Test Case 2: \"" << s2.buffer << "\" ---\n";
  cout << "1. Brute Force (Regex)   : " << isValidBrute(&s2) << endl;
  cout << "2. Better (isalnum)      : " << isValidBetter(&s2) << endl;
  cout << "3. Best (ASCII Range)    : ";
  Validity(&s2);

  return 0;
}
