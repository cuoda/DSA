#include <iostream>
#include <string>  // std::string conversion ke liye (Brute force)
#include <cstring> // memcmp() ke liye (Best approach)

using namespace std;

// Custom String structure
struct String
{
  const char *buffer; // String literals ("Hello") ke liye const char* safe rehta hai
  int size;
};

// =========================================================================
// 1. BRUTE FORCE APPROACH (std::string Objects Bana Kar Compare Karna)
// Time Complexity: O(N) -> dono buffers ko copy karne aur compare karne mein
// Space Complexity: O(N) -> do temporary std::string objects allocate ho rahe hain
// =========================================================================
bool isEqualBrute(const String &s1, const String &s2)
{
  // Dono custom String structs ko standard C++ string objects mein copy karo
  string str1(s1.buffer, s1.size);
  string str2(s2.buffer, s2.size);

  // Ab built-in std::string equality operator se compare karo
  return str1 == str2;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (Character-by-Character Loop - Jo aapne likha hai)
// Time Complexity: O(N) -> worst case mein saare N characters check honge
// Space Complexity: O(1) -> koi extra memory allocate nahi hui
// =========================================================================
bool isEqualBetter(const String &s1, const String &s2)
{
  // Pehle hi length check kar lo; agar alag hai toh aage loop chalane ki zaroorat nahi
  if (s1.size != s2.size)
  {
    return false;
  }

  // Ek-ek character ko index 0 se size-1 tak match karo
  for (int i = 0; i < s1.size; i++)
  {
    if (s1.buffer[i] != s2.buffer[i])
    {
      return false; // Jahan pehla mismatch mile, turant false return karo
    }
  }

  return true; // Saare characters exact match ho gaye
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (Pointer Check + Hardware-Optimized memcmp)
// Time Complexity: O(N) -> lekin CPU ke SIMD/word-level instructions se 8-16 bytes
//                          ek hi clock cycle mein compare hote hain (bahut fast)
// Space Complexity: O(1) -> zero extra memory
// =========================================================================
bool operator==(const String &s1, const String &s2)
{
  // Step 1: Length alag hai toh equal nahi ho sakte
  if (s1.size != s2.size)
  {
    return false;
  }

  // Step 2 (O(1) Shortcut): Agar dono pointers exact same memory address ko point kar rahe hain
  if (s1.buffer == s2.buffer)
  {
    return true;
  }

  // Step 3: memcmp() raw memory blocks ko byte-by-byte (word chunks mein) compare karta hai
  // Agar return value 0 hai, matlab dono memory blocks bilkul identical hain
  return memcmp(s1.buffer, s2.buffer, s1.size) == 0;
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  String s1 = {"Hello", 5};
  String s2 = {"Hello", 5};
  String s3 = {"World", 5};

  cout << boolalpha; // 1/0 ki jagah true/false print karne ke liye

  cout << "--- Same Strings (\"Hello\" vs \"Hello\") ---\n";
  cout << "1. Brute Force (std::string) : " << isEqualBrute(s1, s2) << endl;
  cout << "2. Better (Char-by-Char)     : " << isEqualBetter(s1, s2) << endl;
  cout << "3. Best (operator== / memcmp): " << (s1 == s2) << endl;

  cout << "\n--- Different Strings (\"Hello\" vs \"World\") ---\n";
  cout << "1. Brute Force (std::string) : " << isEqualBrute(s1, s3) << endl;
  cout << "2. Better (Char-by-Char)     : " << isEqualBetter(s1, s3) << endl;
  cout << "3. Best (operator== / memcmp): " << (s1 == s3) << endl;

  return 0;
}
