#include <iostream>
#include <stack>   // Better approach mein stack use karne ke liye
#include <cstring> // strcmp() ke liye

using namespace std;

// Custom String structure
struct String
{
  char *buffer;
  int size;
};

// =========================================================================
// 1. BRUTE FORCE APPROACH (String ko Reverse Karke Compare Karna)
// Time Complexity: O(N) -> string ko reverse copy karne aur compare karne mein
// Space Complexity: O(N) -> extra temporary reversed buffer banaya hai
// =========================================================================
bool isPalindromeBrute(String *s)
{
  // Ek naya temporary array banao reversed string store karne ke liye
  char *rev = new char[s->size + 1];

  // Original string ko peeche se aage tak 'rev' mein copy karo
  for (int i = 0; i < s->size; i++)
  {
    rev[i] = s->buffer[s->size - 1 - i];
  }
  rev[s->size] = '\0'; // Null terminator lagana zaroori hai

  // Check karo ki original aur reversed string exact same hain ya nahi
  bool result = true;
  for (int i = 0; i < s->size; i++)
  {
    if (s->buffer[i] != rev[i])
    {
      result = false;
      break;
    }
  }

  // Extra heap memory ko free karo taaki memory leak na ho
  delete[] rev;
  return result;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (Stack Data Structure ka Use)
// Time Complexity: O(N) -> aadhi string push aur aadhi pop/compare ho rahi hai
// Space Complexity: O(N/2) ya O(N) -> stack mein characters store karne ke liye
// =========================================================================
bool isPalindromeBetter(String *s)
{
  stack<char> st;
  int mid = s->size / 2;

  // Pehle aadhe characters ko stack mein push karo (LIFO order)
  for (int i = 0; i < mid; i++)
  {
    st.push(s->buffer[i]);
  }

  // Agar string ki length odd hai (jaise "madam", size 5), toh beech wala char skip karo
  int startSecondHalf = (s->size % 2 == 0) ? mid : mid + 1;

  // Baaki bache characters ko stack ke top se match karo
  for (int i = startSecondHalf; i < s->size; i++)
  {
    if (st.top() != s->buffer[i])
    {
      return false; // Agar mismatch hua toh palindrome nahi hai
    }
    st.pop();
  }

  return true;
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (Two-Pointer Technique - Jo aapne likha hai)
// Time Complexity: O(N) -> sirf N/2 comparisons lagte hain
// Space Complexity: O(1) -> koi extra array ya stack nahi banaya (In-place)
// =========================================================================
bool isPalindromeBest(String *s)
{
  int start = 0;
  int end = s->size - 1;

  // Jab tak start aur end pointers beech mein nahi milte, tab tak compare karo
  while (start < end)
  {
    // Agar aage aur peeche ka character alag hai, toh turant false return karo
    if (s->buffer[start] != s->buffer[end])
    {
      return false;
    }
    start++; // Aage badho
    end--;   // Peeche aao
  }

  return true; // Saare characters match ho gaye
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  String s;

  cout << "String ki length enter karein: ";
  cin >> s.size;

  // +1 null terminator ('\0') ke liye
  s.buffer = new char[s.size + 1];

  cout << "String enter karein: ";
  cin >> s.buffer;

  cout << boolalpha; // true/false ko text mein print karne ke liye
  cout << "\n1. Brute Force (Reverse) : " << isPalindromeBrute(&s) << endl;
  cout << "2. Better (Stack)        : " << isPalindromeBetter(&s) << endl;
  cout << "3. Best (Two-Pointer)    : " << isPalindromeBest(&s) << endl;

  // Heap memory clean karna mat bhulna
  delete[] s.buffer;

  return 0;
}
